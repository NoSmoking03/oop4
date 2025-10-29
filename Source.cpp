#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Base class STUDENT
class STUDENT {
protected:
    string name;
    int age;
    string university;
    string faculty;
    int course;
public: 
    // Constructors
    STUDENT() : name(""), age(0), university(""), faculty(""), course(1) {
        cout << "Created base class STUDENT (default)\n";
    }

    STUDENT(string n, int a, string uni, string fac, int c)
        : name(n), age(a), university(uni), faculty(fac), course(c) {
        cout << "Created base class STUDENT with parameters\n";
    }

    // Copy constructor
    STUDENT(const STUDENT& other)
        : name(other.name), age(other.age), university(other.university),
        faculty(other.faculty), course(other.course) {
        cout << "Created copy of base class STUDENT\n";
    }

    // Destructor
    virtual ~STUDENT() {
        cout << "Destroyed base class STUDENT: " << name << "\n";
    }

    // Display function
    virtual void display(ostream& out) const {
        out << "=== STUDENT ===\n";
        out << "Name: " << name << "\n";
        out << "Age: " << age << "\n";
        out << "University: " << university << "\n";
        out << "Faculty: " << faculty << "\n";
        out << "Course: " << course << "\n";
    }

    // Function for output to file
    virtual void outputToFile(ofstream& file) const {
        file << "STUDENT\n";
        file << name << "\n" << age << "\n" << university << "\n"
            << faculty << "\n" << course << "\n";
    }

    // Getters
    string getName() const { return name; }
    int getAge() const { return age; }
    string getUniversity() const { return university; }
    string getFaculty() const { return faculty; }
    int getCourse() const { return course; }

    // Setters
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setUniversity(string uni) { university = uni; }
    void setFaculty(string fac) { faculty = fac; }
    void setCourse(int c) { course = c; }
};

// Derived class ACTOR
class ACTOR : public STUDENT {
protected:
    string theaterGroup;
    int yearsExperience;
    string specialization;
public:
    // Constructors
    ACTOR() : STUDENT(), theaterGroup(""), yearsExperience(0), specialization("") {
        cout << "Created derived class ACTOR (default)\n";
    }

    ACTOR(string n, int a, string uni, string fac, int c,
        string theater, int exp, string spec)
        : STUDENT(n, a, uni, fac, c), theaterGroup(theater),
        yearsExperience(exp), specialization(spec) {
        cout << "Created derived class ACTOR with parameters\n";
    }

    // Destructor
    ~ACTOR() override {
        cout << "Destroyed derived class ACTOR: " << name << "\n";
    }

    // Display function (overridden)
    void display(ostream& out) const override {
        STUDENT::display(out);
        out << "=== ACTOR ===\n";
        out << "Theater Group: " << theaterGroup << "\n";
        out << "Experience (years): " << yearsExperience << "\n";
        out << "Specialization: " << specialization << "\n";
    }

    // Function for output to file (overridden)
    void outputToFile(ofstream& file) const override {
        STUDENT::outputToFile(file);
        file << "ACTOR\n";
        file << theaterGroup << "\n" << yearsExperience << "\n" << specialization << "\n";
    }

    // Additional methods
    void perform() {
        cout << name << " is performing a role in a play\n";
    }

    void rehearse() {
        cout << name << " is rehearsing in " << theaterGroup << "\n";
    }
};

// Derived class KVN PARTICIPANT
class KVNPARTICIPANT : public STUDENT {
protected:
    string teamName;
    string position;
    int winsCount;
    string humorStyle;
public:
    // Constructors
    KVNPARTICIPANT() : STUDENT(), teamName(""), position(""), winsCount(0), humorStyle("") {
        cout << "Created derived class KVNPARTICIPANT (default)\n";
    }

    KVNPARTICIPANT(string n, int a, string uni, string fac, int c,
        string team, string pos, int wins, string style)
        : STUDENT(n, a, uni, fac, c), teamName(team), position(pos),
        winsCount(wins), humorStyle(style) {
        cout << "Created derived class KVNPARTICIPANT with parameters\n";
    }

    // Destructor
    ~KVNPARTICIPANT() override {
        cout << "Destroyed derived class KVNPARTICIPANT: " << name << "\n";
    }

    // Display function (overridden)
    void display(ostream& out) const override {
        STUDENT::display(out);
        out << "=== KVN PARTICIPANT ===\n";
        out << "Team: " << teamName << "\n";
        out << "Position: " << position << "\n";
        out << "Wins Count: " << winsCount << "\n";
        out << "Humor Style: " << humorStyle << "\n";
    }

    // Function for output to file (overridden)
    void outputToFile(ofstream& file) const override {
        STUDENT::outputToFile(file);
        file << "KVNPARTICIPANT\n";
        file << teamName << "\n" << position << "\n" << winsCount << "\n" << humorStyle << "\n";
    }

    // Additional methods
    void tellJoke() {
        cout << name << " is telling a joke in " << humorStyle << " style\n";
    }

    void participateInGame() {
        cout << name << " is participating in a game with team " << teamName << "\n";
    }
};

// Function to demonstrate class work
void demonstrateClasses() {
    cout << "=== CLASS DEMONSTRATION ===\n\n";

    // Creating objects
    cout << "--- Creating objects ---\n";
    STUDENT student1("Ivan Petrenko", 20, "KNU", "Physics", 3);
    ACTOR actor1("Maria Sidorenko", 21, "KNUKiM", "Theater", 4,
        "Studio Theater", 3, "Drama");
    KVNPARTICIPANT kvn1("Oleksiy Kovalenko", 22, "KPI", "FIOT", 2,
        "Megamozgy", "Captain", 5, "Intellectual");

    cout << "\n--- Displaying information on screen ---\n";
    student1.display(cout);
    cout << "\n";
    actor1.display(cout);
    cout << "\n";
    kvn1.display(cout);

    cout << "\n--- Using inherited methods ---\n";
    cout << "Actor's name: " << actor1.getName() << "\n";
    cout << "KVN participant's age: " << kvn1.getAge() << "\n";

    cout << "\n--- Using specific methods ---\n";
    actor1.perform();
    kvn1.tellJoke();

    cout << "\n--- Writing to file ---\n";
    ofstream outFile("students_info.txt");
    if (outFile.is_open()) {
        student1.outputToFile(outFile);
        outFile << "---\n";
        actor1.outputToFile(outFile);
        outFile << "---\n";
        kvn1.outputToFile(outFile);
        outFile.close();
        cout << "Information successfully written to file 'students_info.txt'\n";
    }
    else {
        cout << "Error opening file for writing!\n";
    }

    cout << "\n--- Reading from file ---\n";
    ifstream inFile("students_info.txt");
    if (inFile.is_open()) {
        string line;
        while (getline(inFile, line)) {
            cout << line << "\n";
        }
        inFile.close();
    }
    else {
        cout << "Error opening file for reading!\n";
    }

    cout << "\n--- Destructors will be called automatically ---\n";
}

int main() {
    demonstrateClasses();

    cout << "\n=== PROGRAM COMPLETED ===\n";
    return 0;
}