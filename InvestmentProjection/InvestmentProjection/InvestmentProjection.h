/*
 * InvestmentProjection.h
 *
 * Date: 11/27/2026
 * Author: Kyle Kruse
 * Course: CS 210
 * Assignment: Project Two - Airgead Banking
 * Description: Declares the class that calculates and displays investment reports.
 */

#ifndef AIRGEADBANKING_INVESTMENTPROJECTION_H_
#define AIRGEADBANKING_INVESTMENTPROJECTION_H_

class InvestmentProjection
{
public:
    InvestmentProjection(double t_initialInvestmentAmount,
        double t_annualInterestRate,
        int t_numberOfYears);

    void displayReport(double t_monthlyDeposit) const;

private:
    double calculateBalanceWithoutMonthlyDeposit() const;
    double balanceWithMonthlyDeposit(double t_monthlyDeposit) const;
    void printDetails(int t_year,
        double t_yearEndBalance,
        double t_interestEarned) const;

    double m_initialInvestmentAmount;
    double m_annualInterestRate;
    int m_numberOfYears;
};

#endif // AIRGEADBANKING_INVESTMENTPROJECTION_H_