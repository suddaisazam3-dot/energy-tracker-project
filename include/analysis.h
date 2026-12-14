#ifndef ANALYSIS_H
#define ANALYSIS_H

#include "config.h"

double dailyCost(const Appliance *a);
void showSuggestions(Appliance list[], int count);
void showTrend(double first, double last);
void showMonthly(Appliance list[], int count, double bills[]);
void showDaily(double days[], int count);

#endif
