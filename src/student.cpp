#include "../include/student.h"

#include <iostream>

void printStudent(const Student &student) {
  std::cout << "ID: " << student.id << '\n';
  std::cout << "Name: " << student.name << '\n';
  std::cout << "GPA: " << student.gpa << '\n';
}
