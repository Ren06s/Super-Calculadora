#include <iostream>
#include <cmath>
#include <vector>
#include "colors.h"

int main () {
    while (true) {

    int MAINMENU = 0;
    std::cout << LGREEN << "\n----------------------------------------------------------------------------\nBIENVENIDO A LA SUPER CALCULADORA. Que quieres hacer?\n\n" << RESET <<"Teorema de pitagoras (1)\n" << "Convertir numeros en binario (2)\n" << "Ecuacion de segundo grado (3)\n" << "MODO CALCULADORA BASICA (4)\n" << "Media (5)\n" << LGREEN << "Salir (0)\n" << RESET; 
    std::cin >> MAINMENU;
    
    if (MAINMENU == 0) {
		std::cout << CYAN << "Adios! <3" << RESET;
        break;
    }

    switch (MAINMENU) {
	default : {
		std::cout << RED << "Acaso ves esa opcion disponible? NO TE INVENTES TONTERIAS.\n " << RESET;
		break;
		}
    case 1 :{
    std::cout << LGREEN << "Has elegido Teorema de pitagoras" << " Que deseas hacer?" << RESET;
    int pitMENU = 0;
    std::cout << "\nCalcular la hipotenusa. (1)" << "\nCalcular un cateto. (2)\n"; std::cin >> pitMENU;
    switch (pitMENU){
		case 1: {
		float cat1 = 0;
		float cat2 = 0;	
		std::cout << LGREEN << "\nHas elegido calcular la hipotenusa." << RESET << "\nIngrese el cateto 1: "; std::cin >> cat1; std::cout << "\nIngrese el cateto 2: "; std::cin >> cat2;	
		if (cat1 <= 0 || cat2 <= 0) {
			std::cout << RED << "ERROR! El valor no puede ser 0 o negativo.\n" << RESET;
			break;
			}
		float resultHIP = hypot(cat1,cat2); std::cout << CYAN << "\nLa hipotenusa es = " << resultHIP << "\n" << RESET;
		break;	
			}
		case 2: {
			float cat = 0;
			float hip = 0;
			std::cout << LGREEN << "\nHas elegido calcular un cateto." RESET; std::cout << "\nIngrese el cateto conocido: "; std::cin >> cat; std::cout << "\nIngrese la hipotenusa: "; std::cin >> hip;
			if (hip <=0 || hip < cat || cat <= 0){
				std::cout << RED << "ERROR, Valores invalidos\n" << RESET;
				break;
				}
			float resultCAT = sqrt(pow(hip, 2) - pow(cat, 2));
			std::cout << CYAN << "\nEl cateto faltante es = " << resultCAT << "\n" << RESET;
			}
		}
    break;
	}
    case 2 :{
    int DEC = 0;
    int bits[8];
    std::cout << ROSE << "Has elegido BINARIOS.\n" << "Ingrese tu numero en decimal: " << RESET; std::cin >> DEC;
    if (DEC >=256 || DEC < 0) {
		std::cout << RED << "ERROR! Limite maximo de 8 bits, y no puede ser negativo." << RESET;
		break;
		}
    for (int i = 7; i >= 0; i--) {
		bits[i] = DEC % 2;
		DEC = DEC / 2;
	}	
		std::cout << "BINARIO: \n"; 
		for (int i = 0; i < 8; i++) {
			std::cout << CYAN <<  bits[i] << RESET;
			}	
		}
    
    break;
    
    case 3 :{
	int ax2 = 0;
	int bx = 0;
	int c = 0;
    std::cout << LGREEN << "Has elegido ecuaciones de segundo grado\n" << RESET << "Ingrese el valor de ax2: "; std::cin >> ax2; std::cout << "Ingrese el valor de bx: "; std::cin >> bx; std::cout << "Ingrese el valor de c: "; std::cin >> c;
    float DISCRIMINANTE = bx*bx - 4*ax2*c;
    if (DISCRIMINANTE <= 0) {
		std::cout << RED << "ERROR! valor irreal.\n" << RESET;
		break;
		}
    
    float x1 = (-bx + sqrt(DISCRIMINANTE)) / (2*ax2);	
	float x2 = (-bx - sqrt(DISCRIMINANTE)) / (2*ax2);	
	std::cout << CYAN << "El resultado POSITIVO es: " << x1 << "\nEl resultado NEGATIVO es: " << x2 << "\n" << RESET;
    break;
	}
    case 4 :{ 
    std::cout << LBLUE << "*****************************************************************************\n" << "Has elegido MATEMATICAS BASICAS. Que deseas hacer?\n\n" << RESET;
    int BASMenu;
    std::cout << "Potencias (1)\n" << "Raiz (2)\n" << "Dividir (3)\n" << "Par o impar? (4)\n" << "Ingrese cualquier otro numero para volver a la SUPER CALCULADORA.\n"; 
    std::cin >> BASMenu;
		switch (BASMenu) {
			case 1 :{
				float basePOT = 0;
				float POT = 0;
				std::cout << LBLUE << "Has elegido POTENCIAS.\n" << RESET << "\nIngrese el numero base: "; std::cin >> basePOT; std::cout << "\nIngrese la potencia: "; std::cin >> POT;
				float resultPOT = pow(basePOT,POT); std::cout << CYAN << basePOT << " elevado a " << POT << " es = " << resultPOT << "\n" << RESET;
				break;
				}
			case 2 :{
				float numRAIZC = 0;
				float RAIZ = 0;
				std::cout << LBLUE << "Has elegido RAIZ.\n" << RESET << "\nIngresa el numero: "; std::cin >> numRAIZC; std::cout << "\nIngrese la raiz: "; std::cin >> RAIZ;
				if (numRAIZC <= 0) {
					std::cout << RED << "ERROR, el numero no puede ser 0 o negativo.\n" << RESET;
					break;
					}
				float resultRAIZC = pow(numRAIZC, 1 / RAIZ);
				std::cout << CYAN << "\nLa raiz " << RAIZ << " de " << numRAIZC << " es = " << resultRAIZC << "\n" << RESET;
						
				break;
				}
			case 3 : {
				float DIV1 = 0;
				float DIV2 = 0;
				std::cout << LBLUE << "Has elegido DIVIDIR.\n" << RESET;
				std::cout << "Ingrese el dividiendo: "; std::cin >> DIV1;
				std::cout << "\nIngrese el divisor: "; std::cin >> DIV2;
					if (DIV1 <=0 || DIV2 <= 0) {
					std::cout << RED << "ERROR, ninguno de los numeros puede ser igual o menor que 0.\n" << RESET;
					break;
					} else {
				
				float DIVResult = DIV1 / DIV2;
				std::cout << CYAN << DIV1 << " dividido entre " << DIV2 << " es igual a " << DIVResult << "\n" << RESET;
			}
				
				break;
				}
			case 4: {
				int NUM = 0;
				std::cout << LBLUE << "\nPAR O IMPAR?" << "\nIngrese tu numero: " << RESET; std::cin >> NUM;
				
				if (NUM%2 == 0) {
					std::cout << "Tu numero es par!\n";
					} else {
						std::cout << CYAN << "Tu numero es impar.\n" << RESET;
						}
				break;
				}
			}
    break;
	}
	case 5 :{
		int cantMEDIA = 0;
		std::cout << LGREEN << "Has elegido MEDIA.\n" << RESET << "Indica cuantos numeros deseas ingresar: ";
		std::cin >> cantMEDIA;
		if (cantMEDIA <= 0) {
			std::cout << RED << "ERROR, no puedes no elegir ningun numero, no me tomes del pelo.\n" << RESET;
			break;
			}
		std::vector<double> numMEDIA(cantMEDIA);
		float sumMEDIA = 0;
		
		for (int i = 0; i < cantMEDIA; i++) {
			std::cout << "\nIngrese el numero #" << i+1 << ": ";
			std::cin >> numMEDIA[i];
		sumMEDIA = sumMEDIA + numMEDIA[i];
			}
		float resultMEDIA = sumMEDIA / cantMEDIA;
		std::cout << CYAN << "\nLa media es = " << resultMEDIA << "\n" << RESET;

		break;
		}
    }
    }
    return 0;
}
