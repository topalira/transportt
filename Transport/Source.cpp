#include<iostream>
#include<string>
using namespace std;

class Transport
{
protected:
	string name;
	string color;
	double speed;
	int numberSeats;
public:
	Transport() { speed = 0.0; numberSeats = 0; }
	Transport(string n, string c, double s, int numS)
	{
		name = n;
		color = c;
		speed = s;
		numberSeats = numS;
	}

	string GetName()
	{
		return name;
	}
	void SetName(string n)
	{
		name = n;
	}

	string GetColor()
	{
		return color;
	}
	void SetColor(string c)
	{
		color = c;
	}

	double GetSpeed()
	{
		return speed;
	}
	void SetSpeed(double s)
	{
		speed = s;
	}

	int GetNumberSeats()
	{
		return numberSeats;
	}
	void SetNumberSeats(int numS)
	{
		numberSeats = numS;
	}

	void Print()
	{
		cout << "name: " << name << "\tcolor: " << color << "\tspeed: " << speed << "\tnumberSeats: " << numberSeats << endl;
	}
};

class Truck : public Transport
{
	double liftingCapacity;
	int height;
public:
	Truck() { liftingCapacity = 0.0; height = 0; }
	Truck(string n, string c, double s, int numS, double lC, int h)
	{
		name = n;
		color = c;
		speed = s;
		numberSeats = numS;
		liftingCapacity = lC;
		height = h;
	}
	double GetliftingCapacity()
	{
		return liftingCapacity;
	}
	void SetliftingCapacity(double lC)
	{
		liftingCapacity = lC;
	}

	int Getheight()
	{
		return height;
	}
	void SetName(int h)
	{
		height = h;
	}
	void Print()
	{
		Transport::Print();
		cout << "liftingCapacity: " << liftingCapacity << "\theight: " << height << endl;
	}
};

class Airplane : public Transport
{
	double HoursinAir;
	int wingspan;
	int turbine;
public:
	Airplane() { HoursinAir = 0.0; wingspan = 0; turbine = 0;}
	Airplane(string n, string c, double s, int numS, double HA, int w, int t)
	{
		name = n;
		color = c;
		speed = s;
		numberSeats = numS;
		HoursinAir = HA;
		wingspan = w;
		turbine = t;
	}
	double GetHoursinAir()
	{
		return HoursinAir;
	}
	void SetHoursinAir(double HA)
	{
		HoursinAir = HA;
	}

	int Getwingspan()
	{
		return wingspan;
	}
	void Setwingspan(int w)
	{
		wingspan = w;
	}

	int Getturbine()
	{
		return turbine;
	}
	void Setturbine(int t)
	{
		turbine = t;
	}

	void Print()
	{
		Transport::Print();
		cout << "HoursinAir: " << HoursinAir << "\twingspan: " << wingspan << "\tturbine: " << turbine << endl;
	}
};

class Vessel : public Transport
{
	int numScrews;
	double displacement;
	string fueltype;
public:
	Vessel(){}
	Vessel(string n, string c, double s, int numS, int numSc, double d, string f)
	{
		name = n;
		color = c;
		speed = s;
		numberSeats = numS;
		numScrews = numSc;
		displacement = d;
		fueltype = f;
	}
	int GetnumScrews()
	{
		return numScrews;
	}
	void SetnumScrews(int numSc)
	{
		numScrews = numSc;
	}

	double GetDisplacement()
	{
		return displacement;
	}
	void SetDisplacement(double d)
	{
		displacement = d;
	}

	string GetFueltype()
	{
		return fueltype;
	}
	void SetFueltype(int f)
	{
		fueltype = f;
	}

	void Print()
	{
		Transport::Print();
		cout << "numScrews: " << numScrews << "\tdisplacement: " << displacement << "\tfueltype: " << fueltype << endl;
	}
};

int main()
{
	Transport obj1("Car", "Red", 250, 4);
	obj1.Print();

	Truck obj2("Truck", "Black", 90, 3, 8, 4);
	obj2.Print();

	Airplane obj3("Airplane", "White", 900, 100, 8, 60.10, 30.000);
	obj3.Print();

	Vessel obj4("Vessel", "White", 45, 12, 2, 10, "Petrol");
	obj4.Print();
}