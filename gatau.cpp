
class Mahasiswa {
 public:
 int nim;
 string nama;
 void input(string data)
 {
 cout << data <<"\n";
 }
 void cetak(){
 cout << "Hello, saya class!\n";
 }
};
int main() {
 Mahasiswa andi;
 andi.input("test nama");
 andi.cetak();
 return 0;
}
