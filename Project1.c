#include <stdio.h> // Kütüphane ( giriþ/çýkýþ iþlemleri için )
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char a, b;  // Kullanýcýdan alýnacak karakterleri saklamak için deðiþkenler
	int sayi1, sayi2, toplam;  // Toplama sonucunu tutacak deðiþken
	
	printf("Birinci rakami gir: "); 
	a = getchar();  // Ýlk karakteri okur
	getchar();  	// Enteri silmek için
	
	
	printf("Ikinci rakami gir: ");
	b = getchar();  // Ýkinci karakteri okur
	
	if(a<'0' || a>'9' || b<'0' || b>'9'){
		printf("HATA! sadece 0-9 arasi rakam gir!\n");
		return 0;
}

sayi1= a - '0';
sayi2= b - '0';
toplam= sayi1 + sayi2;

if(toplam > 9){
	printf("Toplam tek haneli olmali!\n");
} else {
	printf("Sonuc = %d\n", toplam);
}

return 0;
}
