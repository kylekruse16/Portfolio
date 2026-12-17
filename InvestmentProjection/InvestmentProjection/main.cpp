/*
 * main.cpp
 *
 * Author: Kyle Kruse
 * Course: CS 210
 * Assignment: Project Two - Airgead Banking
 * Description: Runs the Airgead Banking investment calculator.
 */

#include "InvestmentProjection.h"

#include <cmath>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

double readPositiveAmount(const std::string& t_prompt)
{
    while (true)
    {
        std::cout << t_prompt;

        std::string response;
        if (!std::getline(std::cin, response))
        {
            throw std::runtime_error("Input ended before the projection was complete.");
        }

        std::istringstream input(response);
        double amount = 0.0;
        char extraCharacter = '\0';

        // Reading one more character catches entries such as 50abc.
        if (input >> amount && std::isfinite(amount) && amount > 0.0
            && !(input >> extraCharacter))
        {
            return amount;
        }

        std::cout << "Please enter a number greater than zero.\n";
    }
}

int readNumberOfYears()
{
    while (true)
    {
        std::cout << "Number of Years: ";

        std::string response;
        if (!std::getline(std::cin, response))
        {
            throw std::runtime_error("Input ended before the projection was complete.");
        }

        std::istringstream input(response);
        int numberOfYears = 0;
        char extraCharacter = '\0';

        // Checking for extra characters also rejects fractional years such as 2.5.
        if (input >> numberOfYears && numberOfYears > 0
            && !(input >> extraCharacter))
        {
            return numberOfYears;
        }

        std::cout << "Please enter a whole number greater than zero.\n";
    }
}

void runProjection()
{
    std::cout << "\n=== Airgead Banking Investment Calculator ===\n";

    double initialInvestmentAmount = readPositiveAmount("Initial Investment Amount: $");
    double monthlyDeposit = readPositiveAmount("Monthly Deposit: $");
    double annualInterestRate = readPositiveAmount("Annual Interest Rate (%): ");
    int numberOfYears = readNumberOfYears();

    std::cout << "\nPress Enter to view the reports.";
    std::string response;
    if (!std::getline(std::cin, response))
    {
        throw std::runtime_error("Input ended before the reports could be displayed.");
    }

    InvestmentProjection projection(initialInvestmentAmount,
        annualInterestRate,
        numberOfYears);

    // Use the same investment settings for both deposit scenarios.
    projection.displayReport(0.0);
    projection.displayReport(monthlyDeposit);
}

bool askToRunAgain()
{
    while (true)
    {
        std::cout << "\nRun another projection? (Y/N): ";

        std::string response;
        if (!std::getline(std::cin, response))
        {
            return false;
        }

        if (response == "Y" || response == "y")
        {
            return true;
        }

        if (response == "N" || response == "n")
        {
            return false;
        }

        std::cout << "Please enter Y or N.\n";
    }
}

int main()
{
    try
    {
        do
        {
            runProjection();
        } while (askToRunAgain());
    }
    catch (const std::runtime_error& t_error)
    {
        std::cerr << '\n' << t_error.what() << '\n';
        return 1;
    }

    return 0;
}