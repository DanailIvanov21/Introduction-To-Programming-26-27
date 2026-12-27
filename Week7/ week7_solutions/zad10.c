#include <stdio.h>
#define MAX 30

void inputArr(int arr[], unsigned size) {
   for (unsigned i = 0; i < size; ++i) {
      scanf("%d", &arr[i]);
   }
 }

int isPalindrome(int arr[], unsigned left, unsigned right) {

   while (left <= right) {
      if (arr[left] != arr[right]) return 0; //сравняваме от двете страни докато не стигнем средата

      ++left;
      --right;
   }

   return 1;
}

int arePalindromeConcatenated(int arr[], unsigned size) {
   for (unsigned i = 0; i < size; ++i) {
      if (isPalindrome(arr,0,i) && isPalindrome(arr, i, size)) return 1;
   }
   return 0;
}


int main() {
  printf("Enter the elements of the array: \n");
   int arr[MAX] = {0};
   inputArr(arr, MAX);

   printf("%d", (arePalindromeConcatenated(arr, MAX)) ? printf("True \n"): printf("False \n"));

   return 0;
}