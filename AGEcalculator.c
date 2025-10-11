#include <stdio.h>
#include <time.h> // For getting the current date

int main() {
	int birthDay, birthMonth, birthYear;
	int currentDay, currentMonth, currentYear;
	int ageYears, ageMonths, ageDays;

	// Get current date from system
	time_t t = time(NULL);
	struct tm tm = *localtime(&t);
	currentDay = tm.tm_mday;
	currentMonth = tm.tm_mon + 1; // tm_mon is 0-based
	currentYear = tm.tm_year + 1900; // tm_year is years since 1900

	// Ask user for birth date
	printf("Enter your birth day (1-31): ");
	scanf("%d", &birthDay);
	printf("Enter your birth month (1-12): ");
	scanf("%d", &birthMonth);
	printf("Enter your birth year: ");
	scanf("%d", &birthYear);

	// Input validation
	if (birthDay < 1 || birthDay > 31 || birthMonth < 1 || birthMonth > 12 || birthYear > currentYear) {
		printf("Invalid birth date entered.\n");
		return 1;
	}

	// Calculate age
	ageYears = currentYear - birthYear;
	ageMonths = currentMonth - birthMonth;
	ageDays = currentDay - birthDay;

	// Adjust for negative values
	if (ageDays < 0) {
		ageDays += 30; // Approximate month length
		ageMonths--;
	}
	if (ageMonths < 0) {
		ageMonths += 12;
		ageYears--;
	}

	// Output the result
	printf("\nYou are %d years, %d months, and %d days old.\n", ageYears, ageMonths, ageDays);

	return 0;
}