#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h> 

//File handling 

int main() {

	int x = 5;
	printf("%p\n", &x);



	// 1) Write (olusturur varsa uzerine yazar.) - w
	FILE* fptr = fopen("dosyam.txt", "w");
	fprintf(fptr, "Merhaba finale hazirim!");
	fclose(fptr);

	// 2) Append ( ustune ekler.) - a
	fptr = fopen("dosyam.txt", "a");
	fprintf(fptr, "\n100 alicam!");
	fclose(fptr);

	// 3) Read ( okur ) - r
	fptr = fopen("dosyam.txt", "r");

	char icerik[100]; // \0

	fgets(icerik, 100, fptr);

	printf("%s", icerik);

	fclose(fptr);



	return 0;
}



















//malloc,calloc,realloc,free

// dizi -> boyutu vs. sabittir.
// bellek yönetiminde ise size kalmıstır.


//malloc(ne kadarlık boyut) -> cop ile veya null ile baslatir 
	///*int n;
	//scanf("%d",&n);*/
	//int* m = (int*)malloc(3 * sizeof(int));
	//
	//printf("malloc dizi (ilk hali): %d %d %d\n", m[0], m[1], m[2]);

	//m[0] = 5;
	//m[1] = 3;
	//m[2] = 10;

	//printf("malloc dizi (sonrasi): %d %d %d\n", m[0], m[1], m[2]);

	////calloc(kac adet,hangi boyut) -> 0 ile baslatir
	//int* c = (int*)calloc(3,sizeof(int));

	//printf("calloc dizi (ilk hali): %d %d %d\n", c[0], c[1], c[2]);

	//c[0] = 5;
	//c[1] = 3;
	//c[2] = 10;

	//printf("calloc dizi (sonrasi): %d %d %d\n", c[0], c[1], c[2]);

	////realloc(pointer,yeni byte boyutu)
	//int* temp = (int*)realloc(c, 5 * sizeof(int));
	//c = temp;

	//c[3] = 15;
	//c[4] = 35;

	//printf("realloc dizi (sonrasi): %d %d %d %d %d\n", c[0], c[1], c[2], c[3], c[4]);

	////free -> ayrılan bellek alanını bosaltmamız 

	//free(m);
	//free(c);

	//printf("free dizi (sonrasi): %d %d %d %d %d\n", c[0], c[1], c[2], c[3], c[4]);



/*int a = 5;
	//arttir(&a);
	//printf("%d\n", a);*/

	//int x = 25;
	//int y = 10;
	//printf("swap oncesi x : %d y: %d\n",x,y);
	//swap(&x, &y);

	//printf("swap sonrasi x : %d y: %d\n", x, y);


// pass by value pass by reference 
//
//void arttir(int *x)
//{
//	(*x)++;
//}
//
//// banko sınav
//
//void swap(int *a, int *b)
//{
//	int t = *a;
//	*a = *b;
//	*b = t;
//}


////enum
//// 0,1,2
//enum Gun { 
//	Pazartesi = 1, 
//	Sali = 2, 
//	Persembe = 4 
//};

//enum Gun bugun = Sali;

//switch (bugun)
//{
//case Pazartesi: printf("Bugun Pazartesi Halisaha var\n");
//	break;
//case 2: printf("Bugun Sali Balo var\n");
//	break;
//case Persembe: printf("Bugun Persembe Sinema var\n");
//	break;
//}


// union 
//Struct, tüm üyeleri için ayrı bellek alanı ayırır ve tüm üyeler aynı anda kullanılabilir.  12
//Union, tüm üyeler için ortak bellek alanı kullanır ve aynı anda sadece bir üye geçerlidir. 4


//union UlkeBilgisi {
//	//	int PasaportNumarasi;
//	//	char UlkeKodu; // A,B,C
//	//};

	//union UlkeBilgisi u;

	//u.PasaportNumarasi = 1254672345;
	//printf("%d\n", u.PasaportNumarasi);

	//u.UlkeKodu = 'T';
	//u.PasaportNumarasi = 1254672345;
	//printf("%c\n", u.UlkeKodu);
	//printf("%d\n", u.PasaportNumarasi);


//struct - yapılar 
//// nested struct - ice ice yapılar 
//
//struct hobiler {
//	char spor[30];
//	char etkinlik[30];
//};
//
//
//struct ogrenci {
//	int not;
//	char harfnotu;
//	char isim[30];
//	struct hobiler hobileri;
//};

//struct ogrenci ogrenci1 = { 50,'D',"Ahmet","Futbol","Resim yapmak" };
//struct ogrenci ogrenci2;

//ogrenci2 = ogrenci1;

//ogrenci2.not = 75;
//strcpy(ogrenci2.hobileri.spor, "Futbol");

////ogrenci1.not = 50;
////ogrenci1.harfnotu = 'D';
////strcpy(ogrenci1.isim,"Ahmet");

//printf("Bilgiler: %d %c %s %s %s\n", ogrenci2.not, ogrenci2.harfnotu, ogrenci2.isim,ogrenci2.hobileri.spor,ogrenci2.hobileri.etkinlik);

//// recursion
//
//int factorial(int n)
//{
//	if (n > 1)
//	{
//		// 3 * 2
//		return n * factorial(n - 1);
//	}
//	else {
//		return 1;
//	}
//}

//matematik fonksiyonlari

	//printf("%f", pow(4,3));


   // printf("%f", ceil(1.4));
	//printf("%f", floor(1.4));

	//printf("%f", sqrt(25));

//int topla(int a, int b) {
//	return a + b;
//}
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//// Global scope - genel kapsam
//
//int x = 5;
//
//int topla(int a, int b); //declaration
//
//
//
//
//
//void Karsila()
//{
//	printf("Merhaba hosgeldiniz!\n");
//}
//
////parametreli fonksiyonlar
//
////int topla(int a, int b)
////{
////	int sonuc = a + b;
////	return sonuc;
////}
//
//void isimYazdir(char isim[])
//{
//	printf("Merhaba %s", isim);
//}
//
////Scope - kapsam
//void xFonksiyonu()
//{
//	int x = 5;
//}
//
//void toplamaYapildi()
//{
//	printf("Toplama yapildi.\n");
//}
//
//void islemTamamlandi()
//{
//	toplamaYapildi();
//	printf("Tum islemler tamamlandi.");
//}



////String fonkisyonları

	//char dizi1[15] = "Ab";
	//
	//char dizi2[15] = "Ab";
	//
	//// Compare - strcmp()
	//// 
	//// sonuc<0 -> dizi1 < dizi2 ( alfabetik olarak)
	//// sonuc>0 -> dizi1 > dizi2 (alfabetik olarak
	//// sonuc = 0 -> dizi1 = dizi2 (alfabetik olarak)

	//printf("%d\n", strcmp(dizi1, dizi2));






















	//// copy strings - strcpy()

	//strcpy(dizi2, dizi1);

	//printf("%s", dizi2);










	////Strcat - concatenation

	//strcat(dizi1, dizi2);

	//printf("%s", dizi1);








	//Strlen 
	////int uzunluk = sizeof(dizi) / sizeof(dizi[0]);
	//// sizeof, boyutlar size_t degisken tipi kullanılır. -> %zu ile yazdrılır.

	//printf("uzunluk : %zu", strlen(dizi));















	/*for (int i = 0; i < 7; i++)
	{
		printf("% c\n", Dizi[i]);
	}*/






	//Dizi[0] = 'L';

	//printf("%c", Dizi[0]);


	//printf("%s", Dizi);








	/*for (int i = 0; i < 7; i++)
	{
		printf("%c\n", Dizi[i]);
	}
	*/







	/*Dizi[0] = 'L';

	printf("%s", Dizi);*/























	//// Diziler - Array
	//// 0,1,2

	//int matrix[2][3] = { {1, 4, 2}, {3, 6, 8} };
	//
	////printf("%d", matrix[1][2]);
	//
	//for (int i = 0; i < 2; i++)
	//{
	//	for (int j = 0; j < 3; j++)
	//	{
	//		printf("%d", matrix[i][j]);
	//	}
	//	printf("\n");
	//}
	//


	//int FavoriNumaralarim[] = {5,10,15};

	//int uzunluk = sizeof(FavoriNumaralarim) / sizeof(FavoriNumaralarim[0]);

	//for (int i = 0; i < uzunluk; i++)
	//{
	//	printf("%d\n", FavoriNumaralarim[i]);
	//}
	//
	//


























	//FavoriNumaralarim[0] = 35;
	//// size of

	//int size = sizeof(FavoriNumaralarim);

	//// length

	//int uzunluk = sizeof(FavoriNumaralarim) / sizeof(FavoriNumaralarim[0]);

	//printf("Dizinin boyutu: %d", size);

	//printf("Dizinin uzunlugu: %d", uzunluk);

	//printf("Favori numaram: %d",FavoriNumaralarim[0]);
