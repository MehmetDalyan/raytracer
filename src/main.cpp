#include <iostream>
#include <fstream>
using namespace std;
int main() {
	
	int genislik = 256;
	int yukseklik = 256;
	std::ofstream dosya("image.ppm");
	if (dosya.is_open()) {
		dosya << "P3\n";
		dosya << genislik << ' ' << yukseklik << '\n';
		dosya << "255\n";
		int r;
		int b = 0;
		int g;
		for (int j = 0; j < yukseklik; j++) {      
			for (int i = 0; i < genislik; i++) {   
				r = i;
				g = 255 - j;
				dosya << r << " " << g << " " << b <<"\n";
			}
		}
		
		cout << "bitti";
	}

	return 0;
}