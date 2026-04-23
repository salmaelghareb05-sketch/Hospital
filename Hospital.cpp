#include <iostream>
using namespace std;

const int Specialization = 21;
const int AllPatients = 5;    


string names[Specialization][AllPatients] = {" "}; ////// اسم المريض الاول ف التخصص الاول وهكذا
int state[Specialization][AllPatients] = {0};  //حالة المريض [first]  في التخصص[first] وهكذا
int num[Specialization]= {0};////عدد المرضى في كل تخصص

void ADDPatient()
{
	int spec, status;
	string name;
	cout << " Enter specialization ,name, status:\n";
	cin >> spec >> name >> status;
	if (num[spec] == AllPatients)
	{
		cout << "Sorry we can't add more patients in this specialization\n";
		return; /// يعني لا يوجد مكان لاضافة مريض جديد في هذا التخصص ف يوقف هنا وميدخلش حالة if
	
	}
	if (status == 0) /// يعني مريض طبيعى والاضافة ف اخر الصف
	{
		names[spec][num[spec]] = name;
		state[spec][num[spec]] = status;
		num[spec]++;
	}
	else { /// يعني مريض حالة حرجة والاضافة ف اول الصف which index 0 and shift all the patients one step to the right
		for (int i = num[spec]; i > 0; i--)
		{
			names[spec][i] = names[spec][i - 1];
			state[spec][i] = state[spec][i - 1];
		}

		names[spec][0] = name;
		state[spec][0] = status;
		num[spec]++;
	}

}
void PrintPatient()
{
	for (int i = 0; i < Specialization; i++) ///j<21 اللي هو عدد التخصصات
	{
		if (num[i] > 0 ) /// لو فيه مرضى ف التخصص

		cout << "There Are " << num[i] << " patients in specialization " << i << ":\n";
	}
	for (int i = 0; i < Specialization; i++)
	{
		for (int j = 0; j < num[i]; j++)
		{
			if (state[i][j] == 0) {
				cout << names[i][j] << " " << "regular\n"; //// ...اسم وحالة..  الحالة.... ف التخصص 
			}
			else 
			{
				cout << names[i][j] << " " << "Urgent\n"; //// ...اسم وحالة..  الحالة.... ف التخصص 
			}
		}


	}

}
void GetNextPatient()
{
	int spec;
	cout << "Enter specialization:";
	cin >> spec;
	if (num[spec] == 0)
	{
		cout << "No patients at the Moment . Have rest , Dr\n";
		return;
	}
	else 
	{
		cout << names[spec][0] << " " << "Please Go With The Doctor \n";
	}
	
}

int main()
{
	while (true)
	{
		cout << "Enter your choice: " << endl;
		cout << "1. Add a patient" << endl;
		cout << "2. Print patients" << endl;
		cout << "3. Get a patient" << endl;
		cout << "4. Exit" << endl;



		int choice;
		cin >> choice;
		switch (choice) {
		case 1: {
			ADDPatient();
			break;
		}
		case 2: {
			PrintPatient();
			break;
		}
		case 3: {
			GetNextPatient();
			break;
		}
		case 4: {
			return 0;
		}

		}


	}

}
