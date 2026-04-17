#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/*
====================
LemonadeChange
Determines if change can be provided for each customer.
====================
*/
bool LemonadeChange ( int *bills, int billsSize ) {
	int five = 0;
	int ten = 0;
	int twenty = 0;
	int i = 0;

	for ( i = 0; i < billsSize; i++ ) {
		if ( bills[i] == 5 ) {
			five++;
		} else if ( bills[i] == 10 ) {
			if ( five == 0 ) {
				return false;
			} else {
				five--;
				ten++;
			}
		} else if ( bills[i] == 20 ) {
			if ( five >= 1 && ten >= 1 ) {
				ten -= 1;
				five -= 1;
				twenty++;
			} else if ( five >= 3 ) {
				five -= 3;
				twenty++;
			} else {
				return false;
			}
		}
	}
	return true;
}

/*
====================
Main
Entry point for the test cases.
====================
*/
int main ( void ) {
	// Test case 1: Should return true
	int bills1[] = { 5, 5, 5, 10, 20 };
	int size1 = sizeof( bills1 ) / sizeof( bills1[0] );
	bool result1 = LemonadeChange ( bills1, size1 );
	printf( "Test 1: %s\n", result1 ? "true" : "false" );

	// Test case 2: Should return false
	int bills2[] = { 5, 5, 10, 10, 20 };
	int size2 = sizeof( bills2 ) / sizeof( bills2[0] );
	bool result2 = LemonadeChange ( bills2, size2 );
	printf( "Test 2: %s\n", result2 ? "true" : "false" );

	return 0;
}