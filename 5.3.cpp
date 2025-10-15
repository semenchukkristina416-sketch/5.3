#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
double h(const double x);
int main()
{ 
	double rp, rk, r;
	int n;
	cout << "rp = "; cin >> rp;
	cout << "rk = "; cin >> rk;
	cout << "n = "; cin >> n;
	double dr = (rk - rp) / n;
	r = rp;
	cout << fixed << setprecision(6);
	cout << "----------------------------------------------\n";
	cout << "|" << setw(10) << "r"
		<< " |" << setw(15) << "vuraz" << " |\n";
	cout << "----------------------------------------------\n";

	while (r <= rk+dr/2)

	{
		
		double z = h(1 + sqrt(r)) + pow(h(1 + r + pow(h(r), 2)), 2);
		cout << "|" << setw(10) << r
			<< " |" << setw(15) << z << " |\n";
		r += dr;
	}
cout << "----------------------------------------------\n";
return 0;
}
double h(const double x)
{
	if (abs(x) >= 1)
		return ((1 + cos(x)) / (exp(-2*x)));
	else
	{
		double S = 0;
			int n = 0;
			double a = x; 
			S = a;
			do
			{
				n++;
				double R= (x * x * x) / ((3.0 * n+1) * (3.0 * n) * (3.0 * n - 1));
				a *= R;
				S += a;
			} while (n < 5);
			return S;
	}

}