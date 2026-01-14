#include <stdio.h>

// Recursive function to print Fibonacci numbers
void printFibonacci(int n, int t1, int t2) {
	
	// Write your code...
	int t1_old = t1;
	printf("%d ", t1);
	t1=t2;
	t2 = t1_old + t2;
	n--;
	if (n>0){
	printFibonacci(n, t1 , t2);
	}
	}

int main() {
    int n;

    // Input: Read the number of terms
    scanf("%d", &n);

    // Start the recursion with the first two Fibonacci numbers (0 and 1)
    printFibonacci(n, 0, 1);

    return 0;
}