#ifndef STL_TASKS_H
#define STL_TASKS_H

#include <vector>
#include <list>
#include <map>
#include <string>
using namespace std;

class StlTasks {
private:
    vector<int> numbers;
    list<int> values;
    map<string, int> students;
    bool loaded;

public:
    StlTasks();

    void loadFromFile(const char* fileName);
    bool isLoaded() const;

    const vector<int>& getNumbers() const;
    const list<int>& getValues() const;
    const map<string, int>& getStudents() const;

    bool hasDuplicates() const;
    void replaceNegatives();
    vector<string> findStudentsAtLeast(const int minimumGrade) const;
};

#endif