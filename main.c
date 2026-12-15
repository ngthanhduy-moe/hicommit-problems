#include <stdio.h>

int main() {
  int d, m, y;
  scanf("%d%d%d", &d, &m, &y);
  if (m < 1 || m > 12 || d < 1 || y < 1){
    printf("INVALID");
  }else if(m == 2){
    if(y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)){
      if(d <= 29){
        printf("VALID");
      }else{
        printf("INVALID");
    }}
    else {
      if (d <= 28){
        printf("VALID");
      }else{
        printf("INVALID");
        }
    }
    return 0;
  }