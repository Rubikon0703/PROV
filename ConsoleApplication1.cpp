
#include <iostream>
const int n=5;

void zap(int* num)
{
for (int n = 1; n<=5; n++) {
	std::cout << "Введите число " << n << " ."<<std::endl ;
	std::cin >> num[n];
	}
}
void vivod(int*num)
{
	for (int f = 1; f <= n; f++) {
		std::cout << num[f] << " "<<std::endl;
	}
}
int main()
{
	setlocale(LC_ALL, "ru");
	int* num = new int[n];
	zap(num);
	vivod(num);
	
}

