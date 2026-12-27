 #include <stdio.h>
 #include <stdlib.h>
 int main()
 {
  int sayi;
  printf("sayiyi gir");
  scanf("%d",&sayi);
  if (sayi==0)
  {
   printf("sayi notr %d",sayi);
  }
  else if (sayi%2==0)
  {
    printf("sayi çift %d",sayi);
  }
  else{
    printf("sayi tek %d",sayi);
  }
  return 0;
 }