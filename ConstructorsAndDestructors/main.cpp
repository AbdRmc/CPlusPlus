#include <iostream>
#include <string>

class VehicleModel
{
private:
	double velocity;
	std::string name;

public:
	VehicleModel(double initialVelocity, std::string nameOfVehicle)
	{
		velocity = initialVelocity;
		name = nameOfVehicle;
		std::cout << "Constructor called\n";
	}
	VehicleModel()
	{
		velocity = 0.0;
		name = "Unknown";
	}
	VehicleModel(double initialVelocity)
	{
		velocity = initialVelocity;
		name = "Unknown";
	}
	double getVelocity()
	{
		return velocity;
	}
	std::string getName()
	{
		return name;
	}
	~VehicleModel()
	{
		std::cout << name << " destroyed\n";
	}
};


class AeroModel
{
private:
	double dragForce;
	double liftForce;
	double velocity;
	double CD;
	double CL;
	double A;
	double rho = 1.2;
public:
	AeroModel(double inputVelocity, double dragCoefficient, double liftCoefficient, double area)
		:velocity(inputVelocity), CD(dragCoefficient), CL(liftCoefficient), A(area)
	{
		dragForce = .5 * rho * velocity * velocity * CD * A;
		liftForce = .5 * rho * velocity * velocity * CL * A;
	}
	double getDrag()
	{
		return dragForce;
	}
	double getLift()
	{
		return liftForce;
	}

};

int main()
{
	//std::cout << "Hello World!"<<std::endl;
	/*VehicleModel car(5.0, "car");
	std::cout << car.getVelocity() << '\n';

	VehicleModel truck(15.0, "truck");
	std::cout << truck.getVelocity() << '\n';
	std::cout << truck.getName() << '\n';


	VehicleModel bus;
	std::cout << bus.getVelocity() << '\n';
	std::cout << bus.getName() << '\n';

	VehicleModel motorcycle(10.0);
	std::cout << motorcycle.getVelocity() << '\n';
	std::cout << motorcycle.getName() << '\n';

	AeroModel plane1(10, 0.1, 0.5, 50);
	std::cout << "plane1 drag= " << plane1.getDrag() << '\n';
	std::cout << "plane1 lift= " << plane1.getLift() << '\n';*/

	VehicleModel car(5.0, "car");
    VehicleModel truck(15.0, "truck");

    std::cout << "End of main\n";

    return 0;

}