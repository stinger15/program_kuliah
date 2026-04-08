#include<stdio.h>
#include<stdlib.h>
#include<iostream>

using namespace std;

 struct Data_mhs{
    char nim[20];
};
struct mhs{
    Data_mhs data;
    mhs* next;
};

mhs* head;
mhs* tail;
mhs* baru;

int inisialisasi(){
    head=NULL;
    tail=NULL;
}

int input(Data_mhs baruu)
{

      baru->data = baruu;
      baru->next = NULL;
      if(head==NULL)
      {
            head = baru;
            tail = head;
      }
      else
      {
            baru->next = head;
           head=baru;
      }
      cout<<"Data Masuk";
}


int menu(){
      char pilih, ulang;
      mhs tmp; 
      start:
      cout<<"\nMenu : "<<endl;
      cout<<"1. Input data"<<endl;
      cout<<"Masukkan pilihan Anda : ";
      cin>>pilih;
       switch(pilih)
      {
      case '1' :
            fflush(stdin);
            cout<<"\nMasukkan NIM  : ";
            cin>>tmp.data.nim;

            break;
        }
    cout<<"\nKembali ke menu (y/n) ?";
    cin>>ulang;
if(ulang=='y'){
    goto start;
}
}


int main(){
      inisialisasi();
      menu();

      return 0;
}
