 #include <stdio.h>
 #include <stdlib.h>
 int main()
 {
    int a;
    int b;
    int c;
    int sonuc;
    printf("birinci sayiyi yaz");
    scanf("%d",&a);
    printf("ikinci sayiyi gir");
    scanf("%d",&b);
    printf("üçüncü sayiyi gir");
    scanf("%d",&c);

    sonuc=a*b*c ;
    printf("sonuc: %d", sonuc);
    return 0;

 }