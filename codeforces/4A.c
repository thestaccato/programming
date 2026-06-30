#include <stdio.h>

int getWeight(void) {
  int w;
  while(scanf("%d", &w) == 1){
    if (1<w && w<=100) {
      return w;
    } else {
      printf("Invalid input, please try again");
    }
  }
  return -1;
}

const char* twoParts(int w){
  if (w%2 == 0 && w>2) {
    return "YES";
  } else {
    return "NO";
  }
}

int main(void) {
  int w = getWeight();
  if (w == -1) return 0;
  printf("%s\n", twoParts(w));

  return 0;
}
