#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
setlocale(LC_ALL, "Turkish");
srand(time(0));
int golA = 0, golB = 0;
int i = 1;
cout << "İLK 5 PENALTI ATIŞI" << endl;
for (; i<=5; i++)
{
if(golA == golB + 3 || golB == golA + 3)
{
cout << "DİĞER PENALTI ATIŞLARINA GEREK KALMADI! NE GALİBİYET AMA!";
}
if(rand() % 100 + 1 <= 75)
{
golA++;
cout << i << ". PENALTI ATIŞI: A Takımı: GOL! " << " | ";
}
else {
cout << i << ". PENALTI ATIŞI: " << "A Takımı: KAÇTI! " <<  " | ";   
}
if(rand() % 100 + 1 <= 70)
{
golB++;
cout << "B Takımı: GOL! " << " " << "SKOR: " << golA << "-" << golB << endl;
}
else
{
cout << "B Takımı: KAÇTI! " << " " << "SKOR: " << golA << "-" << golB << endl;
}
}
if(golA == golB)
cout << "EŞİTLİK BOZULMADI, SERİ PENALTILARA GEÇİLİYOR!" << endl;
while(golA==golB)
{
if (rand() % 100 + 1 <= 75)
{
golA++;
cout << i << ". PENALTI ATIŞI: A Takımı: GOL! " << " | ";
}
else {
cout << i << ". PENALTI ATIŞI: " << "A Takımı: KAÇTI! " << " | ";
}
if(rand() % 100 + 1 <= 70)
{
golB++;
cout << "B Takımı: GOL! " << "SKOR: " << golA << " - " << golB << endl;
}
else{
cout << "B Takımı: KAÇTI! " << "SKOR: " << golA << " - " << golB << endl;
}
i++;
}
if(golA!=golB)
{
cout << "MAÇ BİTTİ! ";
}
if(golA>golB)
{cout << "Kazanan: A Takımı " << golA << " - " << golB;
}
else if(golB>golA)
{
cout << "Kazanan: B Takımı " << golA << " - " << golB;
}
else
{
cout << "MAÇ SONSUZA KADAR SÜRDÜ! OYUNCULAR VEFAT ETTİ!";
}
return 0;
}
