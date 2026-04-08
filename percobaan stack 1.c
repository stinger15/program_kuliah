#include <stdio.h> //import Library untuk input output
#include <conio.h> //Import Library untuk menampilkan data pada layar
#define max 5 // untuk mendefinisikan kata mas sama dengan 5
typedef struct { //pembuatan struct dengan alias
int top; // deklarasi variabel top dengan tipe data integer
int data[max+1]; //deklarasi array dengan tipe data integer dengan isi maxnya ditambah 1
}stack; // nama dari struct yang telah dibuat
stack tumpukan;	// pembuatan variabel tumpukan bertipe struct yang bernama stack
void createEmpty();	//deklarasi fungsi createEmpty
int IsEmpty(); //deklarasi fungsi isEmpty dengan return integer
int IsFull(); //deklarasi fungsi isFull dengan return integer
void push(int x); //deklarasi push dengan parameter variabel x bertipe data integer
void pop(); //dklarasi fungsi pop
main(){ // pembuatan fungsi main/utama
int lagi; // deklarasi variabel lagi dengan tipe data integer
int input; // deklarasi variabel input dengan tipe data integer
int pilih; // deklarasi variabel pilih dengan tipe data integer
createEmpty(); //proses pemanggilan fungsi crateEmpty
pilih = 0; //inisialisasi variabel pilih dengan nilai nol
while (pilih != 5){ //looping jika variabel pilih tidak sama dengan 5
puts("_____________________________________"); //melakukan output pada console
printf(" MENU UTAMA\n"); //melakukan output pada console "MENU UTAMA\n"
puts("_____________________________________"); //melakukan output pada console
puts("1: Cek Kondisi Stack"); //melakukan output pada console "1: Cek Kondisi Stack"
puts("2: Tambah Data (Push)"); //melakukan output pada console "2: Tambah Data (push)"
puts("3: Keluarkan Isi Stack (Pop)"); //melakukan output pada console "3: Keluarkan Isi Stack (pop)"
puts("4: Kosongkan Stack"); //melakukan output pada console "4: Kosongkan Stack"
puts("5: Keluar"); //melakukan output pada console "5: Keluar"
printf("Pilihan Anda: "); //melakukan output pada console "Pilihan Anda:"
scanf("%d",&pilih); //melakukan input user dan dimasukkan kedalam variabel pilih
switch(pilih){ //deklarasi kondisi switch case 
case 1: //inisialisasi kasus 1 pada kondisi switch case (cek kondisi stack)
if (IsEmpty() == 1) //deklarasi kondisi jika fungsi isEmpty sama dengan 1
puts("Stack masih kosong"); //melakukan output pada console "Stack masih Kosong"
else if ((IsEmpty() == 0) && (IsFull() == 0)) //selain itu deklarasi jika fungsi isEmpty dan isFull sama dengan nol
puts("Stack sudah terisi (belum penuh)"); //melakukan output pada console "Stack sudah terisi (belum penuh)"
else //selain dari kondisi diatas
puts("Stack sudah penuh"); //Melakukan output pada console "Stack sudah penuh"
break; //melakukan proses berhenti pada loop case 1
case 2: //inisialisasi kasus 2 pada kondisi switch case (Tambah Data(Push))
if (IsFull() == 1) //deklarasi kondisi jika fungsi isFull sama dengan
puts("Stack Penuh."); //melakukan input user dan dimasukkan kedalam variabel input
else //selain dari kondisi diatas
{
printf("Masukkan data: "); //melakukan output pada console "masukkan data:"
scanf("%d",&input); //melakukan input user dan dimasukkan kedalam variabel input
push(input); //menambahkan data dengan masukan dari variabel input
printf("Top baru: %d\n",tumpukan.data[tumpukan.top]); //melakukan output pada console "Top baru"
printf("IsFull: %d\n",IsFull()); //melakukan output pada console "isFull"
printf("IsEmpty: %d\n",IsEmpty()); //melakukan output pada console "isEmpty"
}
break; //melakukan proses berhenti pada loop case 2
case 3: // inisialisasi kasus 3 pada kondisi switch case (mengeluarkan Isi stack (pop))
printf("Top yang dikeluarkan bernilai: %d \n", tumpukan.data[tumpukan.top]); //melakukan output pada console "Top yang dikeluarkan bernilai: "
pop(); //memanggil fungsi untuk mengeluarkan isi dari stack
break; // melakukan proses berhenti pada kasus 3
case 4: // inisialisasi kasus 4 pada kondisi switch case (Format Stack)
while(isEmpty() ==0){ ////Looping jika isEmpty sama dengan 0
printf("Top yang dikeluarkan bernilai: %d\n", tumpukan.data[tumpukan.top]); //melakukan output pada console "Top yang dikeluarkan bernilai: "
pop(); //memanggil fungsi untuk mengeluarkan isi dari stack
} // curly braces untuk mengakhiri looping while diatas
puts("Stack sudah kosong"); //melakukan output pada console "Stack sudah kosong"
break; // melakukan proses berhenti pada kasus 4
case 5: // inisialisasi kasus 5 pada kondisi switch case (exit)
puts("---Terimakasih---"); //melakukan output pada console "---Terimakasih---"
break; // melakukan proses berhenti pada kasus 5
}// curly braces untuk mengakhiri kondisi switch case diatas
} // curly braces untuk mengakhiri looping while diatas
} // curly braces untuk mengakhiri Fungsi main atau utama diatas
void createEmpty(){ // Melakukan definisi dari fungsi createEmpty
	tumpukan.top=0; // Melakukan inisialisasi terhadap variabel top dalam stack tumpukan sebesar nol 
} // curly braces untuk mengakhiri Fungsi createEmpty diatas
void push(int x){ // Melakukan definisi dari fungsi push dengan parameter variabel x dengan tipe data integer
	tumpukan.top = tumpukan.top + 1; // Melakukan inisialisasi terhadap variabel top dalam stack tumpukan sebesar variabel top ditambah 1 
	tumpukan.data[tumpukan.top] = x; // Melakukan inisialisasi terhadap array data dengan isi variabel top dalam stack tumpukan sebesar variabel x 
}// curly braces untuk mengakhiri Fungsi push diatas
void pop(){// Melakukan definisi dari fungsi pop
	tumpukan.top = tumpukan.top - 1; // Melakukan inisialisasi terhadap variabel top dalam stack tumpukan sebesar variabel top dikurang 1 
}// curly braces untuk mengakhiri Fungsi pop diatas
int isEmpty(){ // Melakukan definisi dari fungsi isEmpty
	if(tumpukan.top==0) //melakukan deklarasi kondisi jika variabel top dalam tumpukan sama dengan 0
	return 1; // jika kondisi diatas terpenuhi maka akan melakukan pengembalikan nilai sebesar 1 (true)
	else //selain dari kondisi diatas (else)
	return 0; // jika kondisi diatas terpenuhi maka akan melakukan pengembalikan nilai sebesar 0 (false)
}// curly braces untuk mengakhiri Fungsi isEmpty diatas
int isFull(){ // Melakukan definisi dari fungsi isFull
	if(tumpukan.top==max) //melakukan deklarasi kondisi jika variabel top dalam tumpukan sama dengan variabel max
	return 1; // jika kondisi diatas terpenuhi maka akan melakukan pengembalikan nilai sebesar 1 (true)
	else //selain dari kondisi diatas (else)
	return 0; // jika kondisi diatas terpenuhi maka akan melakukan pengembalikan nilai sebesar 0 (false)
}// curly braces untuk mengakhiri Fungsi isFull diatas
