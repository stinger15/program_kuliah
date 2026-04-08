/*
#include "stdio.h"
#include "conio.h"

typedef struct Node
  {int data;
   Node *kiri;
   Node *kanan;
  }

void tambah(Node **root,int databaru)
  {
   if((*root) == NULL)
   {
     Node *baru;
     baru = new Node;
     baru->data = databaru;
     baru->kiri = NULL;
     baru->kanan = NULL;
     (*root) = baru;
     (*root)->kiri = NULL;
     (*root)->kanan = NULL;
     printf("Data bertambah!");
   }
   else if(databaru < (*root)->data)
     tambah(&(*root)->kiri,databaru);
   else if(databaru > (*root)->data)
     tambah(&(*root)->kanan,databaru);
   else if(databaru == (*root)->data)
     printf("Data sudah ada!");
  }

void preOrder(Node *root)
  {
   if(root != NULL){ printf("%d ",root->data);
   preOrder(root->kiri);
   preOrder(root->kanan);
  }}

void inOrder(Node *root)
  {
   if(root != NULL){ inOrder(root->kiri);
   printf("%d ",root->data);
   inOrder(root->kanan);
  }}

void postOrder(Node *root)
  {
   if(root != NULL){ postOrder(root->kiri);
   postOrder(root->kanan);
   printf("%d ",root->data);
  }}

void main()
{
  int c, data;
  Node *pohon,*t;
  pohon = NULL;
  char pil;
  do {
    clrscr();
    printf("1. Tambah\n");
    printf("2. Lihat Pre-order\n");
    printf("3. Lihat In-order\n");
    printf("4. Lihat Post-order\n");
    printf("5. Keluar\n");
    printf("Silahkan masukkan pilihan anda (1-5)...  ");
    pil=getche();

      if(pil!='1' && pil !='2' && pil !='3' && pil!='4' && pil!='5' )
          printf("\n\nAnda salah mengetikkan inputan...\n");
          else
          {
        if(pil=='1')
        {
          printf("\n");
          printf("\nData baru : ");scanf("%d", &data);
          tambah(&pohon,data);
        }
          else
          {
        if(pil=='2')
        {
          printf("\n");
          if(pohon!=NULL) preOrder(pohon);
          else printf("Masih kosong!");
          getch();
        }
          else
        {
        if(pil=='3')
        {
          printf("\n");
          if(pohon!=NULL) inOrder(pohon);
          else printf("Masih kosong!");
          getch();
        }
          else
        {
        if(pil=='4')
        {
          printf("\n");
          if(pohon!=NULL) postOrder(pohon);
          else printf("Masih kosong!");
          getch();
        }}}
        }}}
          while(pil!='5');

}
*/
/*
#include <stdio.h>
#include <stdlib.h>
#define N 6

int Vertex[N] = {1,2,3,4,5,6};

int Edge[N][N] = {{0,4,0,0,0,0},
 {0,0,0,4,0,0},
 {0,3,0,0,0,0},
 {3,0,2,0,3,0},
 {0,4,0,5,0,1},
 {5,0,0,0,0,0}};
typedef struct
{
 int V[N];
 int E[N][N];
}GraphB;
void Jalur(GraphB G)
{
 int i, j;
 printf("Daftar Garis (Edge) : \n");
 for(i=0; i<N; i++)
 for(j=0; j<N; j++)
 if(G.E[i][j]>0)
printf("(%d, %d) = %d\n", G.V[i],
G.V[j], G.E[i][j]);
}
void DataGraph(GraphB *G)
{
 int i, j;
 for (i=0; i<N; i++)
 G->V[i] = Vertex[i];
 for (i=0; i<N; i++)
 for(j=0; j<N; j++)
 G->E[i][j] = Edge[i][j];
} 
void DataGraphRand(GraphB *G)
{
 int i,j;
 for (i=0; i<N; i++)
 G->V[i] = Vertex[i];

 srand(0);
 for (i=0; i<N; i++)
 for(j=0; j<N; j++)
 G->E[i][j] = rand()/10000*3;
}
void main()
{
 GraphB G, GRand;
 DataGraph(&G);
 Jalur(G);
 DataGraphRand(&GRand);
 Jalur(GRand);
} 
*/
#include<stdio.h>
typedef struct tipeS{
	struct tipeS *Left;
	int INFO;
	struct tipeS *Right;
};
typedef struct tipeS simpul;
simpul *P, *FIRST, *LAST, *PVertex, *PEdge, *Q, *R, *S;
simpul *PointS[5];
void main(){
	int A[5] [5] = {0,5,0,2,0, 6,0,3,0,0, 
						0,0,0,0,9, 0,0,12,0,7, 0,14,0,0,0};
	char NmS[5] = "ABCDE";
	int I,J;
	
//Simpul Vertex yang pertama
I=0;J=0;
P=new simpul;
P->INFO = NmS[0];
FIRST = P;
LAST = P;
P->Left = NULL;
P->Right = NULL;
PointS[0] = P;
printf("%c", P->INFO);
printf(" alamat %d ", PointS[0]);

}
