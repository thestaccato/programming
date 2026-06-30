#include<stdio.h>

int main(void){
  int n;
  scanf("%d", &n);
  int arr[n];
  for (int i=0; i<n; i++){
    scanf("%d", &arr[i]);
  }
  int s1 = 0;
  int s2 = 0;
  int left = 0;
  int right = n-1;
  while (left<=right) {
    if (arr[left]>=arr[right]) {
      s1 += arr[left];
      left++;
    }else {
      s1 += arr[right];
      right--;
    }

    if (left > right) break;

    if (arr[left]>=arr[right]) {
      s2 += arr[left];
      left++;
    }else{
      s2 += arr[right];
      right--;
    }
  }
  printf("%d %d", s1, s2);
  return 0;
}
