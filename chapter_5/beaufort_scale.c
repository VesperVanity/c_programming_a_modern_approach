/*
*Author: VesperVanity https://github.com/VesperVanity
*Date: 20.05.2026
*Book: C Programming - A Modern Approach second edition by K. N. King
*Chapter: 5 - Selection Statements
*Programming Project: 4
*Program Name: beaufort_scale
*Purpose: Here's a simplified version of the Beaufort scale, which is used to estimate
*wind force:
*Speed (knots)		Description
*Less than 1 		Calm
*1-3				Light air
*4-27				Breeze
*28-47				Gale
*48-63				Storm
*Above 63			Hurricane
*Write a program that asks the user to enter a wind speed (in knots), then displays
*the corresponding description.
*/

#include <stdio.h>

int main(void)
{
	printf("%s", "Enter wind speed (in knots): ");
	int user_wind_speed = 0;
	scanf("%d", &user_wind_speed);

	printf("%s\t\t%s\n", "Speed (knots)", "Description");
	if(user_wind_speed < 1)
	{
		printf("%s\t\t%s\n", "Less than 1", "Calm");
	}
	else if(user_wind_speed >= 1 && user_wind_speed <= 3)
	{
		printf("%s\t\t\t%s\n", "1-3", "Light air");
	}
	else if(user_wind_speed >= 4 && user_wind_speed <= 27)
	{
		printf("%s\t\t\t%s\n", "4-27", "Breeze");
	}
	else if(user_wind_speed >= 28 && user_wind_speed <= 47)
	{
		printf("%s\t\t\t%s\n", "28-47", "Gale");
	}
	else if(user_wind_speed >= 48 && user_wind_speed <= 63)
	{
		printf("%s\t\t\t%s\n", "48-63", "Storm");
	}
	else if(user_wind_speed > 63)
	{
		printf("%s\t\t%s\n", "Above 63", "Hurricane");
	}

	return 0;
}

