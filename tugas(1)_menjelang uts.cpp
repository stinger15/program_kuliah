#include<iostream>
#include<string.h>
#define MAX 5
using namespace std;

void perpus(){

	string nama;
	int ID_member;
	float ID_buku;
	int ID_Tanggal_Pinjam;
	int total_peminjaman;
	int level;
	int data;
	int front, rear;
	
	void input_peminjam(){
		cout<<"masukkan id member peminjam:"<<endl;
		cin>>ID_member;
		cout<<"masukkan nama peminjam:"<<endl;
		cin>>nama;
		cout<<"masukkan tanggal peminjaman:"<<endl;
		cin>>ID_Tanggal_Pinjam;
		cout<<"masukkan nama buku:"<<endl;
		cin>>ID_buku;
	}
	void total_pinjaman(){
		
	}
}
	void level(){
	
}
struct Queue {
    int front, rear;
}Q;

int isFull() {
    return Q.rear == MAX;
}

int isEmpty() {
    return Q.rear == 0;
}

void printQueue() {
    if (isEmpty()) {
    printf("Belum ada pinjaman");
    }
    else {
        cout<<" : "<<endl;
            cout<<" %d dan %d\n"<< Q.data, Q.data;
  }

}
void enqueue() {
    int a,b,c,d;
    if (isFull())
    {
        printf("Antrian penuh!");
    }
    else {
        int data;
        printf("Masukkan Data : ", data);
        Q.data[Q.rear] = data;
        Q.rear++;
        printf("Data ditambahkan\n");
        printQueue();
    }
}

int main(){
	perpus unair
	
}
