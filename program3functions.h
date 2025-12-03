// Copyright aez 2025
#ifndef _PROGRAM_3_FUNCTIONS_H_
#define _PROGRAM_3_FUNCTIONS_H_
#include "p3compares.h"  

void RemoveValues(int [], int size, int valueToRemove);

void ShiftArray(int [], int size, int positionsToMove);

bool IsAnagram(const char string1[],const char string2[], bool isCaseSensitive = false);

bool Replace1With2(char str[], int size, char char1, char char2a, char char2b);

void SwapRowsAndColumns(int arr[][kSquareSize]);

#endif