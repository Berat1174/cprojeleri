#include <stdio.h>

void main()
{
int notlar[10] = {10,20,30,40,50,60,70};

 for (int i = 0 ; i < 8; i++){

  if (notlar[i] >=50){

     printf("geçti\n");
     printf("notlar: %d\n-----\n", notlar[i]);
  }
  else printf("kaldi\n");
 }

}