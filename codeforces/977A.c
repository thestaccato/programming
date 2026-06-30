#include<stdio.h>

int main(void){
  int n;
  int k; 
  scanf("%d %d", &n, &k);
  while(k--){
    if (n%10 != 0) {
      n = n-1;
    }else {
      n = n/10;
    }
  }
  printf("%d", n);
  return 0;
}
