//main driver file
//add header comments here.
#include "person.h"
const int CAPACITY = 20;

//function protoypes

//main and then functions.
int main()
{
	PersonType list[CAPACITY];
	int 	   count  = 0;
	char	   fileName[] = "persons.txt";

	cout << "Welcome to my Citizen’s Database." << endl;
	cout << "\nHere is your list so far:\n" << endl;

	populatePersons(list, count, fileName);
	printPersons(list, count);

	if(addPerson(list, count) == true) {
		cout << "\nAfter adding a person, the list is:\n" << endl;
		printPersons(list, count);
	}
	cout << "\nThank you for using my Citizen Database!!" << endl;
	return 0;
}