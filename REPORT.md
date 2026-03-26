# Identitas
nama    : Tri Waluyo
nrp     : 5024251117

# Deskripsi Tugas
Membuat program yang dimana sistem membutuhkan nama(variabel) yang dapat user input di terminal dan sistem menjawab sesuai dengan user input

# Logika Program
Bagaimana cara program memecahkan masalah

menggunakan variabel string untuk menginput text
dan menggunakan getline(cin, fullName) supaya user bisa menginput text sepanjang mungkin tanpa batasan kata, jika saya menggunakan cin<< fullName , sistem hanya membaca variabel yang ditulis di kode.

contoh

jika menggunakan cin << fullName;
dan user mengintput nama: Nama sepanjang apapun 
sistem menampilkan: Nama
jadi yang hanya terbaca hanya variabel sebelum spasi

jika menggunakan  getline(cin, fullName);
dan user menginput nama: Nama sepanjang apapun
sistem menampilkan: Nama sepanjang apapun
sistem akan menampilkan seluruh text yang di input user

