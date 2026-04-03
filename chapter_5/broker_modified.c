/*
*Author: VesperVanity https://github.com/VesperVanity
*Date: 03.04.2026
*Book: C Programming - A Modern Approach second edition by K. N. King
*Chapter: 5 - Selection Statements
*Programming Project: 3
*Program Name: broker_modified
*Purpose: Modify the broker.c program of Section 5.2 by making
*both of the following changes:
*(a) Ask the user to enter the number of shares and the price
*per share, instead of the value of the trade.
*(b) Add statements that compute the commission charged by a
*rival broker ($33 plus 3 cents per share for fewer than
*2000 shares; $33 plus 2 cents per share for 2000 shares
*or more). Display the rival's commission as well as the
*commission charged by the original broker.
*/

#include <stdio.h>

int main(void)
{
	printf("%s", "Enter number of shares: ");
	float user_shares = 0.0f;
	scanf("%f", &user_shares);

	printf("%s", "Enter price per share: ");
	float user_price_per_share = 0.0f;
	scanf("%f", &user_price_per_share);

	float original_commission = 0.0f;
	original_commission = user_shares * user_price_per_share;

	float rival_commission = 0.0f;
	const float MIN_RIVAL_PRICE = 33.0f;
	const float TWO_CENT = 0.02f;
	const float THREE_CENT = 0.03f;

	if(user_shares < 2000)
	{
		rival_commission = MIN_RIVAL_PRICE + user_shares * TWO_CENT;
	}
	else if(user_shares > 2000)
	{
		rival_commission = MIN_RIVAL_PRICE + user_shares * THREE_CENT;
	}

	printf("%s%.2f\n", "Original commission: $", original_commission);
	printf("%s%.2f\n", "Rival commission: $", rival_commission);

	
	float commission, value;

	value = user_shares * user_price_per_share;

	if(value < 2500.00f)
		commission = 30.00f + 0.17f * user_shares;
	else if(value < 6250.00f)
		commission = 56.00f + 0.0066f * user_shares;
	else if(value < 20000.00f)
		commission = 76.00f + 0.0034f * user_shares;
	else if(value < 50000.00f)
		commission = 100.00f + 0.0022f * user_shares;
	else if(value < 500000.00f)
		commission = 155.00f + 0.0011f * user_shares;
	else
		commission = 255.00f + 0.0009f * user_shares;

	if(commission < 39.00f)
		commission = 39.00f;

	printf("Commission: $%.2f\n", commission);

	
	return 0;
}