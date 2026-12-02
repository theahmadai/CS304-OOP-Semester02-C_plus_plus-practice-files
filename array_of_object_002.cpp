#include<iostream>
using namespace std;
class student
{
	private:
		string name;
	public:
		student(string n){
			name = n;
		}
		void getdisplay()
		{
		cout<<"Student Name: "<<name<<"\n\n";
		}
};
main()
{
	student s[2] = {student("Ahmad"),student("Ali")};
	s[0].getdisplay();
	s[1].getdisplay();
	return 0;
}
