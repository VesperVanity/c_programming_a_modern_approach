/*
*Author: VesperVanity https://github.com/VesperVanity
*Date: 28.03.2026
*Book: C Programming - A Modern Approach second edition by K. N. King
*Chapter: 5 - Selection Statements
*Programming Project: 2
*Program Name: time_converter
*Purpose: Write a program that asks the user for a 24-hour time,
*then displays the time in 12-hour form:
*Enter a 24-hour time: 21:11
*Equivalent 12-hour time: 9:11 PM
*Be careful not to display 12:00 as 0:00.
*/

#include <stdio.h>

int main(void)
{
	printf("%s", "Enter a 24-hour time: ");
	int user_time_hour = 0;
	int user_time_minute = 0;
	scanf("%d:%d", &user_time_hour, &user_time_minute);

	const int MIDNIGHT_OR_NOON = 12;
	const int NOON = 12;
	const int MILITARY_TO_NORMAL = 12;
	const int MIN_MINUTES = 0;
	const int MAX_MINUTES = 59;

	int normal_time_hour = 0;

	if(user_time_minute >= MIN_MINUTES && user_time_minute <= MAX_MINUTES)
	{
		if(user_time_hour == MIDNIGHT_OR_NOON)
		{
			normal_time_hour = MIDNIGHT_OR_NOON;
		}
		else if(user_time_hour > MILITARY_TO_NORMAL)
		{
			normal_time_hour = user_time_hour - MILITARY_TO_NORMAL;
		}
		else
		{
			normal_time_hour = user_time_hour;
		}
		
		printf("Equivalent 12-hour time: %d:%.2d ", normal_time_hour, user_time_minute);

		if(user_time_hour <= NOON)
		{
			printf("%s\n", "AM");
		}
		else
		{
			printf("%s\n", "PM");
		}
	}
	else
	{
		printf("%s%d%s\n", "ERROR --> ", user_time_minute, " <-- MINUTES IS NOT VALID");
	}

	return 0;
}