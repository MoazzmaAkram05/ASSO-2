#include<iostream>
#include<string>
using namespace std;
class employee {
private:
	string name;
	int id;
	double salary;
	static int empCount;
public:
	static string companyName;
	//constructor
	employee(string n, int i, double s) : name(n), id(i), salary(s) {
		empCount++;
	}
	//copy constructor
	employee(const employee& e) {
		name = e.name;
		id = e.id;
		salary = e.salary;
		empCount++;
	}
	void displayemployee() const {
		cout << "Employee Name : " << name << endl;
		cout << "Employee Id : " << id << endl;
		cout << "Employee Salary : " << salary << endl;
		cout << endl;
	}
	void displayempCount() const {
		cout << "Total Employees of Company : " << empCount << endl;
	}
	void Modifyemployee(string n, int id, double salary) {
		this->name = n;
		this->id = id;
		this->salary = salary;
		cout << "\t-----Employee Data has been Modified-----" << endl;
	}
};
string employee::companyName = "TechSolutions";
int employee::empCount = 0;

void displayemployeeData(const employee& e) {
	cout << "-----Display Data-----" << endl;
	e.displayemployee();
}
employee returnData(string n, int i, double s) {
	return employee(n, i, s);
}
int main() {
	//create employee object
	cout << "\t--------TechSolution--------" << endl;
	employee e1("Moazzma", 10, 50000);
	e1.displayemployee();
	employee e2("Sara", 102, 60000);
	e2.displayemployee();
	employee e3 = e1;
	e3.displayemployee();
	cout << "\n--- Modifying Employee e1 ---" << endl;
	e1.Modifyemployee("Sana", 102, 70000);
	e1.displayemployee();
	cout << "\n--- After Modification ---" << endl;
	cout << "Original e1:\n";
	e1.displayemployee();
	cout << "Copied e3:\n";
	e3.displayemployee();
	displayemployeeData(e1);
	employee* e4 = new employee(returnData("Ahmed", 103, 55000));
	cout << "\n-----Returned Employee-----" << endl;
	e4->displayemployee();
	e1.displayempCount();
	delete e4;
	system("pause");
	return 0;
}
