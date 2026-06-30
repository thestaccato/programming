#include <stdio.h>

int main(void){
  int n;
  int ans = 0;
  scanf("%d", &n);
  while (n>=100) {
    n -= 100;
    ans += 1;
  }
  while (n>=20) {
    n -= 20;
    ans += 1;
  }
  while (n>=10) {
    n -= 10;
    ans += 1;
  }
  while (n>=5) {
    n -= 5;
    ans += 1;
  }
  while (n>=1) {
    n -= 1;
    ans += 1;
  }
  printf("%d", ans);
  return 0;
}
