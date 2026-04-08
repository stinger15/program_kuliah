//nomor 1//
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct Data_Parkir{
        int nomor;
        int tanggal_masuk, tanggal_keluar, waktu_masuk, waktu_keluar;
};
struct parkir{
    struct Data_Parkir data;
    struct parkir* next;
};

struct parkir* head;
struct parkir* tail;
struct parkir* baru;
struct parkir* del;
struct parkir* bantu;

void inisialisasi(){
    head=NULL;
    tail=NULL;
}
void input(struct Data_Parkir br)
{
      baru=(struct parkir* )malloc(sizeof(struct parkir));
      baru->data = br; 
      baru->next = NULL;
      if(head==NULL)
      {
            head = baru;
            tail = head;
      }
      else
      {
            tail->next = baru;
            tail=baru;
      }
}
void keluar(){
	int lama;
      struct parkir simpan;
      if(head==NULL)
      {
           printf("\nTidak ada parkiran!");
      }
      else
      {
        simpan.data  = head->data;
        printf("\nTanggal keluar (1-31) : ");
        scanf("%d",&simpan.data.tanggal_keluar);
	    printf("Pukul keluar (format 24 JAM) : ");
	    scanf("%d", &simpan.data.waktu_keluar);
        printf("\nKendaraan yang keluar adalah nomor ");
        printf("%d yang masuk pada tanggal %d pada pukul %d ", simpan.data.nomor, simpan.data.tanggal_masuk, simpan.data.waktu_masuk);
        lama = ((simpan.data.tanggal_keluar-simpan.data.tanggal_masuk)*24)+(simpan.data.waktu_keluar-simpan.data.waktu_masuk);
        printf("\nkendaraan %d keluar tanggal %d dan di parkiran selama %d jam\n", simpan.data.nomor,simpan.data.tanggal_keluar,lama);


            //hapus depan
            del = head;
            head = head->next;
            del--;
      }
}
void tampil(){
	if(head==NULL){
		printf("\nSilahkan Parkir");
	}else
	{
		bantu=head;
		while(bantu!=NULL){
			printf("\nNomor kendaraan\t\t: %d\n", bantu->data.nomor);
			printf("tanggal masuk\t\t: %d\n", bantu->data.tanggal_masuk);
			printf("waktu masuk\t\t: %d\n\n", bantu->data.waktu_masuk);
			bantu=bantu->next;
		}
	}
}
int menu()
{
    char ulang,pilih;
    int a=1;
	int b,c,d;
    struct parkir tmp; 
    printf("\nMasukkan Max tempat parkir :  ");
    scanf("%d", &b);
    c=b;
    start:
    printf("\nParkir (i)");
    printf("\nKeluar (o)");
    printf("\nTampilkan (p)");
    printf("\nExit (e)");
    printf("\n\ntekan i/o/p/e ");
    pilih=getch();
    switch (pilih)
    {
    	case 'i':
            	if(a>b)
				{
		    		printf("\n\n Maaf parkiran penuh\n");
				}
            	for(d=1;d<=c;d++)
				{
					if(a<=b)
					{
    					printf("\nAnda Parkir di Tempat Nomor %i", a);
    					printf("\nMasukkan nomor kendaraan : ");
    					scanf("%d", &tmp.data.nomor);
            			printf("\nMasukkan tanggal masuk (1-31) : ");
            			scanf("%d",&tmp.data.tanggal_masuk);
            			printf("\nMasukkan pukul masuk (format 24 JAM) : ");
            			scanf("%d",&tmp.data.waktu_masuk);
            			input(tmp.data);
            			a++;
		    		}
				}
            goto start;
	        break;
        case 'o':
    	    keluar();
    	    a=a-1;
    	    printf("\nMasukkan y untuk ke menu : ");
   	 	    scanf("%s", &ulang);
		    if(ulang=='y'|ulang=='Y'){
            goto start;
            break;
            }   
        case 'p':
            tampil();
            goto start;
            break;
        case 'e':
        return 0;

        default:
        printf("\nInput salah ! Silahkan input ulang.\n\n");
        break;
    }

    return 0;
}   
int main()
{

    char ulang;
    inisialisasi();
    menu();
	
    return 0;
}

