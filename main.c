#include <stdio.h>

int main() {
  int Kwh , tongtien;
  scanf("%d",&Kwh);

    if (Kwh <=50) {
      tongtien = Kwh * 1678;
    }else if (Kwh <=100){
      tongtien = 50 * 1678 + (Kwh-50) * 1734 ;
    }else if (Kwh <=200){
      tongtien = 50 * 1678 + 50 * 1734 + (Kwh-100) * 2014 ;
    }else if (Kwh <=300){
      tongtien = 50 * 1678 + 50 * 1734 + 100 * 2014 + (Kwh-200)* 2536 ;
    }else if (Kwh <=400){
      tongtien = 50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + (Kwh-300) * 2834 ;
    }else {
      tongtien = 50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 100 * 2834 + (Kwh-400) * 2927  ;
    }
    printf("%d",tongtien);
  return 0;
}
