// Copyright aez 2025
#include "program3functions.h"
#include <iostream>
using std::cin;
using std::endl;
using std::cout;

void RemoveValues(int values[], int size, int valueToRemove) {
    // I'm going to copy all the right values to the front
    // and replace the remaining with -999
    int countToRemove = 0;
    int index = 0;
    // Loop the array and look for valueToRemove
    // If its not the value we want to remove
    for (int i = 0; i < size; ++i) {
        // Put it into the front of the array and
        // move index forward
        if (values[i] != valueToRemove) {
            values[index] = values[i];
            index++;
        } else {
            // We want to remove add it to the count
            countToRemove++;
        }
    }
    // After right values are in the front
    // replace the rest with -999
    for (int i = size - countToRemove; i < size; ++i) {
        values[i] = -999;
    }
}  // End function RemoveValues

void ShiftArray(int values[], int size, int positionsToMove) {
    // Array is empty return
    if (size <= 0) {
        return;
    }
    // normalize shift
    // if shift if bigger than the array
    positionsToMove = positionsToMove % size;
    // negative shifts
    if (positionsToMove < 0) positionsToMove += size;

    // temp array to hold positions to move elements
    int temp[100];

    // save the first positionsToMove elements
    for (int i = 0; i < positionsToMove; i++) {
        temp[i] = values[i];
    }

    // shift the rest of the elements to the front
    for (int i = positionsToMove; i < size; i++) {
        values[i - positionsToMove] = values[i];
    }

    // put saved elements at the end
    for (int i = 0; i < positionsToMove; i++) {
        values[size - positionsToMove + i] = temp[i];
    }
}  // End ShiftArray

bool IsAnagram(const char str1[], const char str2[], bool isCaseSensitive) {
    // Store the letters from each string
    char s1[100] = {0};
    char s2[100] = {0};
    int len1 = 0, len2 = 0;

    // Str1: Keep letters only
    for (int i = 0; str1[i] != '\0'; ++i) {
        char c = str1[i];
        // Check if c is a letter
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            // Convert to lowercase if applicable
            if (!isCaseSensitive && c >= 'A' && c <= 'Z') {
                c = c - 'A' + 'a';
            }
            s1[len1++] = c;
        }
    }

    // Str2: Keep letters only
    for (int i = 0; str2[i] != '\0'; ++i) {
        char c = str2[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            if (!isCaseSensitive && c >= 'A' && c <= 'Z') {
                c = c - 'A' + 'a';
            }
            s2[len2++] = c;
        }
    }

    // If lengths are different return false
    if (len1 != len2) {
        return false;
    }

    // Compare letters manually
    for (int i = 0; i < len1; ++i) {
        bool found = false;
        for (int j = i; j < len2; ++j) {
            if (s1[i] == s2[j]) {
                // Swap used letter
                char temp = s2[i];
                s2[i] = s2[j];
                s2[j] = temp;
                found = true;
                break;
            }
        }
        // letter in s1 not in s2
        if (!found) {
            return false;
        }
    }
    // all letters matched
    return true;
}  // End IsAnagram

bool Replace1With2(char str[], int size, char char1, char char2a, char char2b) {
    int length = 0;
    // Count how long until we hit \0
    while (str[length] != '\0') {
        length++;
    }

    // Count occurrences of char1
    int count = 0;
    for (int i = 0; i < length; ++i) {
        if (str[i] == char1) {
            count++;
        }
    }

    // Calculate how long new string will be
    // after replaceing chars
    int newLength = length + count;
    // if new string is too long return false
    if (newLength + 1 > size) {
        return false;
    }

    // Set last char as \0
    str[newLength] = '\0';

    // Replace the characters from the end
    for (int i = length - 1, j = newLength - 1; i >= 0; --i) {
        // if the char == char1
        if (str[i] == char1) {
            // replace the end char with char2b
            str[j--] = char2b;
            // put char 2a before char2b
            str[j--] = char2a;
        } else {
            // if not copy characters
            str[j--] = str[i];
        }
    }

    return true;
}  // End Replace1With2

void SwapRowsAndColumns(int arr[][kSquareSize]) {
    // loop each row
    for (int i = 0; i < kSquareSize; ++i) {
        // loop each column
        for (int j = i + 1; j < kSquareSize; ++j) {
            // save current value at temp
            int temp = arr[i][j];
            // replace i,j with j,i
            arr[i][j] = arr[j][i];
            // replace j,i with i,j
            arr[j][i] = temp;
        }  // End for
    }  // End for
}  // End SwapRowsAndColumns
