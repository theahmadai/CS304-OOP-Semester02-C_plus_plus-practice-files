#include<iostream>
using namespace std;
class student
{
	public:
		static int noofstudent;
	
};
int student::noofstudent = 1;
main()
{
	student s;
	s.noofstudent++;
	student::noofstudent++;
	cout<<s.noofstudent;
	
	return 0;
	
}
