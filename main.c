#include <stdio.h>

int main() {
  float dtb;
  scanf("%f", &dtb);
  if(dtb >= 9){
      printf("A");
  }else if(dtb >= 8){
      printf("B+");
  }else if(dtb >= 7){
      printf("B");
  }else if(dtb >= 6){
      printf("C+");
  }else if(dtb >= 5){
      printf("C");
  }else if(dtb >= 5){
      printf("D+");
  }else if(dtb >= 4){
      printf("D");
  }else{
      printf("F");
  }
  return 0;
}