<<<<<<< HEAD
#include <iostream>

int main(){
    std::cout << "hallo semuanya" << std::endl;
=======
#include <cstring>
#include <iostream>
#include <string>

int main(){

    char namaC[] = "Budi";
    std::string namacpp = "Budi";

    std::cout << "array char: " << namaC << std::endl;
    std::cout << "std::string: " << namacpp << std::endl;
    std::cout << "strlen(namaC): " << std::strlen(namaC) << std::endl;
    std::cout << "sizeof(namaC): " << sizeof(namaC) << std::endl;
    std::cout << "namacpp.size() = " << namacpp.size() << '\n';
    
    namaC[0]= 'D';
    namacpp[0]= 'D';
    std::cout<< "Setelah diubah: " <<namaC<< " | " << namacpp << '\n';

    std::string sapaan = "Halo, " + namacpp + "!";
    std::cout<<sapaan<< '\n';
     if (namacpp== "Dudi") {
         std::cout << "Perbandingan std::string memakai ==\n";
    }

>>>>>>> 0314485 (menambah perubahan)
    return 0;
}