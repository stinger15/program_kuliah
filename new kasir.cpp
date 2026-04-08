#include<iostream>
using namespace std;

class resto{
    
    
    
    public:
    int makanan, minuman, hargamakanan, hargaminuman, jumlahmakanan, jumlahminuman, total, jenismakana;
    int jumlahuang, totalkembalian, tambahan, jumlahpesanan, tambahmakan, tambahminum, y, t;
    char ulang;
    
    void menu(){
    	do{
		
	cout<<"=======================menu restoran=================\n"<<endl;
	cout<<"Makanan:\n1.Nasi Goreng: Rp15.000\n2. Mie Goreng: Rp15.000\n3. Ayam Goreng/bakar+nasi: Rp17.000\n4. Bebek Goreng/bakar+nasi: Rp17.000"<<endl;
	cout<<"Silahkan Masukkan nomor makanan yang dipilih:";
	cin>>makanan;
	cout<<"jumlah makanan"<<endl;
	cin>>jumlahmakanan;
	cout<<"ingin menambah makanan yang lain? (y/t)"<<endl;
	cin>> ulang;
	}while(ulang!='t');
		do{
		
	cout<<"Minuman:\n1. Es teh manis:Rp5.000\n2. teh manis hangat: Rp4.000\n3. milkshake: Rp8.000\n4. Jeruk hangat: Rp7.000\n5. Jeruk dingin: Rp.8.000"<<endl;
	cout<<"Silahkan Masukkan Nomor Minuman yang dipilih:";
	cin>>minuman;
	cout<<"jumlah minuman"<<endl;
	cin>>jumlahminuman;
	cout<<"ingin menambah minuman yang lain? (y/t)";
	cin>> ulang;
	}while(ulang!='t');
	
	}
		void totalhargamakanan(){
		if(makanan = 1){
			hargamakanan = (jumlahmakanan * 15000);
		}else if(makanan = 2){
			hargamakanan = (jumlahmakanan * 15000);
		}else if(makanan = 3){
			hargamakanan = (jumlahmakanan * 17000);
		}else if(makanan = 4){
			hargamakanan = (jumlahmakanan * 17000);
		}
	}
		void totalhargaminuman(){
		if(minuman = 1){
			hargaminuman = (jumlahminuman * 5000);
		}else if(minuman = 2){
			hargaminuman = (jumlahminuman * 4000);
		}else if(minuman = 3){
			hargaminuman = (jumlahminuman * 8000);
		}else if(minuman = 4){
			hargaminuman = (jumlahminuman * 7000);
		}else if(minuman = 5){
			hargaminuman = (jumlahminuman * 8000);
		}
	}
	void totalharga(){
		total = (hargamakanan + hargaminuman);
	}
	void pesanan(){
		jumlahpesanan= (jumlahmakanan + jumlahminuman);
	}
	void printbill(){
		cout<<"==========bill=========="<<endl;
		if(makanan = 1){
			cout<<"makanan : nasi goreng"<<endl;
		}else if(makanan = 2){
			cout<<"makanan : Mie goreng"<<endl;
		}else if(makanan = 3){
			cout<<"makanan : Ayam Goreng/bakar+nasi"<<endl;
		}else if(makanan = 4){
			cout<<"makanan : Bebek Goreng/bakar+nasi"<<endl;
		}
		cout<<"jumlah makanan:"<< jumlahmakanan <<endl;
		cout<<"total harga makanan:Rp"<< hargamakanan <<endl;
			if(minuman = 1){
			cout<<"minuman : es teh manis"<<endl;
		}else if(minuman = 2){
			cout<<"minuman : teh manis hangat"<<endl;
		}else if(minuman = 3){
			cout<<"minuman : milkshake"<<endl;
		}else if(minuman = 4){
			cout<<"minuman : jeruk hangat"<<endl;
		}else if(minuman = 5){
			cout<<"minuman : jeruk dingin"<<endl;
		}
		cout<<"jumlah minuman:"<< jumlahminuman <<endl;
		cout<<"jumlah pesanan:"<< jumlahpesanan <<endl;
		cout<<"total harga minuman:Rp"<< hargaminuman <<endl;
		cout<<"total harga:Rp"<< total <<endl;
	}
	void uang(){
		cout<<"=======pembayaran========="<<endl;
		cout<<"masukkan jumlah uang yang dibayarkan:"<<endl;
		cin>>jumlahuang;
		}
	
	void kembalian(){
		totalkembalian= (jumlahuang - total);
	}
	
	void pembayaran(){
		if(jumlahuang > total){
			cout<<"kembalian = Rp"<< totalkembalian <<endl;
		}else if(jumlahuang = total){
			cout<<"uang pas, terima kasih"<<endl;
		}
		cout<<"\n======struk pembelian======"<<endl;
		if(makanan = 1){
			cout<<"makanan : nasi goreng"<<endl;
		}else if(makanan = 2){
			cout<<"makanan : Mie goreng"<<endl;
		}else if(makanan = 3){
			cout<<"makanan : Ayam Goreng/bakar+nasi"<<endl;
		}else if(makanan = 4){
			cout<<"makanan : Bebek Goreng/bakar+nasi"<<endl;
		}
		cout<<"jumlah makanan:"<< jumlahmakanan <<endl;
		cout<<"total harga makanan:Rp"<< hargamakanan <<endl;
			if(minuman = 1){
			cout<<"minuman : es teh manis"<<endl;
		}else if(minuman = 2){
			cout<<"minuman : teh manis hangat"<<endl;
		}else if(minuman = 3){
			cout<<"minuman : milkshake"<<endl;
		}else if(minuman = 4){
			cout<<"minuman : jeruk hangat"<<endl;
		}else if(minuman = 5){
			cout<<"minuman : jeruk dingin"<<endl;
		}
		cout<<"jumlah minuman:"<< jumlahminuman <<endl;
		cout<<"jumlah pesanan:"<< jumlahpesanan <<endl;
		cout<<"total harga minuman:Rp"<< hargaminuman <<endl;
		cout<<"total harga:Rp"<< total <<endl;
		cout<<"uang:Rp"<< jumlahuang <<endl;
		cout<<"kembali: Rp"<< totalkembalian <<endl;
		cout<<"terima kasih"<<endl;
	}
    
    
    
};
int main(){
	char ulang;
    resto a;
		do{
		
        a.menu();
        a.totalhargamakanan();
        a.totalhargaminuman();
        a.totalharga();
		a.pesanan();
		a.printbill();
		a.uang();
		a.kembalian();
		a.pembayaran();
	
	cout <<"Kembali Ke menu? (y/t)";
	cin >> ulang;
	cout << endl;
	}while(ulang!='t');
	
	cout<< "Terima kasih";
	cout<<endl;
	return 0;
}
