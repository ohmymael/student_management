#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
  int id;
  std::string name;
  double gpa;
};

void printStudent(const Student &student);

#endif
