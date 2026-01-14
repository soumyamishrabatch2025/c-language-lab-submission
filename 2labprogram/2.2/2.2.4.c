#include <stdio.h>

// Function to compare two strings
int compareStrings(char str1[], char str2[]) {
    // write your code here

	for (int i = 0 ; str1[i] !='\0'||str2[i] != '\0';i++){
		if (str1[i] != str2[i]){
		return 1;
		}
		}
    return 0 ;
}

// Function to find the longer string
void findLongerString(char str1[], char str2[]) {
    // write your code here
    int k = 0 , l = 0;
	for (int i =0 ; str1[i] != '\0';i++){
		k+=1;
	}
    for (int j = 0; str2[j]!='\0';j++){
		l+=1;
	}

if (k>l){
	printf("Longer string: %s\n", str1);
	
}else{
	printf ("Longer string: %s\n", str2);
}
}

// Function to concatenate two strings
void concatenateStrings(char str1[], char str2[], char result[]) {
    // write your code here
    int i ; 
	for (i=0;str1[i]!='\0';i++){
		result [i] = str1[i];
	}
    for (int j =0 ; str2[j] !='\0'; j++,i++){
		result[i]= str2[j];
	}
}

// Function to find occurrence of substring in the main string
int findSubstring(char mainStr[], char subStr[]) {
    // write your code here
    int i,j ; 
	for (i=0 ; mainStr[i] != '\0'; i++){
		for (j = 0; subStr[j]!='\0';j++){
			if (mainStr[i+j] != subStr[j]){
				break;
			}
		}
	if (subStr[j]=='\0'){
		return i;
	}
	
	}
    return -1;
}

int main() {
	char str1[100], str2[100], result[200];
	int compare, substringIndex;
	
	// Input two strings from console
	printf("Enter first string: ");
	scanf("%s", str1);
	printf("Enter second string (substring): ");
	scanf("%s", str2);
	
	// Compare the strings
	compare = compareStrings(str1, str2);
	if (compare == 0) {
		printf("Strings are equal\n");
	} else {
		printf("Strings are not equal\n");
	}
	
	// Find the longer string
	findLongerString(str1, str2);
	
	// Concatenate the strings
	concatenateStrings(str1, str2, result);
	printf("Concatenated string: %s\n", result);
	
	
	// Find occurrence of substring in the first string
	substringIndex = findSubstring(str1, str2);
	if (substringIndex != -1) {
		printf("Substring found at index: %d\n", substringIndex);
	} else {
		printf("Substring not found in the first string\n");
	}
	
	return 0;
}
