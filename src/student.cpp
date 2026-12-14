#include "../include/student.h"

#include <iostream>

void printStudent(const Student &student) {
  std::cout << "Student ID: " << student.id << '\n';
  std::cout << "Full Name: " << student.name << '\n';
  std::cout << "GPA: " << student.gpa << '\n';
}
