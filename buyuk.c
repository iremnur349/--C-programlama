 #include <stdio.h>
 #include <stdlib.h>
 int main()
 {
    int sayi1 ;
    int sayi2 ;
    printf("sayi1 giriniz");
    scanf("%d",&sayi1);
    printf("sayi2 giriniz");
    scanf("%d",&sayi2);
    if(sayi1>sayi2){
        printf("sayi1 büyüktür %d",sayi1);
    }
    else if (sayi1<sayi2) {
        printf("sayi2 büyüktür %d",sayi2);
    }
  
    if(sayi1==sayi2){
        printf("sayi2  sayi1 esit %d",sayi2);
    }
    return 0;
 }