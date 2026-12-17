/*
 * InvestmentProjection.cpp
 *
 * Date: 11/27/2026
 * Author: Kyle Kruse
 * Course: CS 210
 * Assignment: Project Two - Airgead Banking
 * Description: Calculates monthly compound interest and prints annual results.
 */

#include "InvestmentProjection.h"

#include <iomanip>
#include <iostream>

InvestmentProjection::InvestmentProjection(double t_initialInvestmentAmount,
    double t_annualInterestRate,
    int t_numberOfYears)
    : m_initialInvestmentAmount(t_initialInvestmentAmount),
    m_annualInterestRate(t_annualInterestRate),
    m_numberOfYears(t_numberOfYears)
{
}

void InvestmentProjection::displayReport(double t_monthlyDeposit) const
{
    if (t_monthlyDeposit == 0.0)
    {
        std::cout << "\nBalance and Interest Without Additional Monthly Deposits\n";
    }
    else
    {
        std::cout << "\nBalance and Interest With Additional Monthly Deposits\n";
    }

    std::cout << std::left << std::setw(8) << "Year"
        << std::right << std::setw(20) << "Year-End Balance"
        << std::setw(28) << "Year-End Earned Interest" << '\n';

    if (t_monthlyDeposit == 0.0)
    {
        calculateBalanceWithoutMonthlyDeposit();
    }
    else
    {
        balanceWithMonthlyDeposit(t_monthlyDeposit);
    }
}

double InvestmentProjection::calculateBalanceWithoutMonthlyDeposit() const
{
    // A zero deposit lets both reports share the same monthly calculation.
    return balanceWithMonthlyDeposit(0.0);
}

double InvestmentProjection::balanceWithMonthlyDeposit(double t_monthlyDeposit) const
{
    const int MONTHS_PER_YEAR = 12;
    const double PERCENT_DIVISOR = 100.0;

    double balance = m_initialInvestmentAmount;
    const double monthlyInterestRate =
        (m_annualInterestRate / PERCENT_DIVISOR) / MONTHS_PER_YEAR;
    double interestEarnedThisYear = 0.0;
    double monthlyInterest = 0.0;

    for (int yearIndex = 0; yearIndex < m_numberOfYears; ++yearIndex)
    {
        // Reset the yearly interest total while carrying the balance forward.
        interestEarnedThisYear = 0.0;

        for (int monthIndex = 0; monthIndex < MONTHS_PER_YEAR; ++monthIndex)
        {
            // Airgead Banking includes the current deposit in this month's interest.
            balance += t_monthlyDeposit;
            monthlyInterest = balance * monthlyInterestRate;
            balance += monthlyInterest;
            interestEarnedThisYear += monthlyInterest;
        }

        printDetails(yearIndex + 1, balance, interestEarnedThisYear);
    }

    return balance;
}

void InvestmentProjection::printDetails(int t_year,
    double t_yearEndBalance,
    double t_interestEarned) const
{
    std::cout << std::fixed << std::setprecision(2)
        << std::left << std::setw(8) << t_year
        << std::right << std::setw(10) << '$'
        << std::setw(10) << t_yearEndBalance
        << std::setw(18) << '$'
        << std::setw(10) << t_interestEarned << std::endl;
}