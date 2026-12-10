//implememtation file for struct PersonType
#include "person.h"

//function to read from file and populate list
void populatePersons(PersonType list[], int& count, const char fileName[])
{
    ifstream        inFile;
    char            name[MAX_CHAR];
    char            citizen[MAX_CHAR];
    int age = 0;

    inFile.open(fileName);
    if(!inFile)
    {
        cerr << "Fail to open " << fileName << " to populate inventory!" << endl;
        exit(1);
    }
    inFile >> name;
    while(!inFile.eof())
    {
        inFile >> citizen;
        inFile >> age;
        strcpy(list[count].name, name);
        strcpy(list[count].citizenship, citizen);
        list[count].age = age;
        count++;

        inFile >> name;
    }
    inFile.close();
}

//function to print list
void printPersons(const PersonType list[], int count)
{
    cout << "List of citizen database!" << endl;
    for(int index = 0; index < count; index++)
    {
        cout << list[index].name << ";" << list[index].citizenship;
        cout << ";" << list[index].age << endl;
    }
}

//addPerson function takes input from user to add a person to the list.
//It also prompts the user for the index the person while be inserted.
//Returns if insert was successful via bool.
bool addPerson(PersonType list[], int &count) {
    PersonType aPerson;//Temp struct to hold data for validation and until it's inserted into list
    bool isInserted = false;//Bool to check if insertion is sucessful, only checks for capcaity of list
    int insertIndex = 0;

    if (count < 20) {
        cout << "\nEnter your name: " << endl;
        cin.getline(aPerson.name, MAX_CHAR);
        while(!cin) {//Validation loop to check name is within max character limit
            cout << "\nInvalid input! Please try again!!!" << endl;
            cin.clear();
            cin.ignore(100, '\n');
            cin.getline(aPerson.name, MAX_CHAR);
        }

        cout << "Enter your citizenship: " << endl;
        cin.getline(aPerson.citizenship, MAX_CHAR);
        while(!cin) {//Validation loop to check citizenship is within max character limit
            cout << "\nInvalid input! Please try again!!!" << endl;
            cin.clear();
            cin.ignore(100, '\n');
            cin.getline(aPerson.citizenship, MAX_CHAR);
        }

        cout << "Enter your age: " << endl;
        cin >> aPerson.age;
        while(!cin || (aPerson.age < MIN_AGE || aPerson.age > MAX_AGE)) {
            cout << "\nInvalid age! Valid input is between " << MIN_AGE << "-" << MAX_AGE << " years! Please try again!!!" << endl;
            cin.clear();
            cin.ignore(100, '\n');
            cin >> aPerson.age;
        }
        cin.ignore(10, '\n');

        cout << "Enter position number: " << endl;
        cin >> insertIndex;
        while(!cin || (insertIndex < 0 || insertIndex > count)) {//Validation to check for valid insertion index
            cout << "\nInvalid index! Valid input is between 0-" << count << "! Please try again!!!" << endl;
            cin.clear();
            cin.ignore(100, '\n');
            cin >> insertIndex;
        }
        cin.ignore(10, '\n');

        for (int i = count; i > insertIndex; i--) {
            list[i] = list[i-1];   
        }
        list[insertIndex] = aPerson;
        count++;
        isInserted = true;
    }
    else if (count >= 20) {
        isInserted = false;
        cout << "\nList is Full!" << endl;
    }
    return isInserted;
}