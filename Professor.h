/***********************************************************************
// OOP244 Workshop 7 lab
//
// File	Professor.h
// Version 0.1
// Student Name: Zara Mazhar
// Student Number: 106537251
// Student Email: zmazhar1@myseneca.ca
//The work is mine, only part copied/taken is what the professor has already provided in the files
/////////////////////////////////////////////////////////////////
***********************************************************************/
#ifndef SENECA_PROFESSOR_H
#define SENECA_PROFESSOR_H

#include <iostream>
#include "Employee.h"
namespace seneca {
    class Professor : public Employee {
        char* m_subjectName{};
        int m_totalSections{};
        double devPay() const;

    public:
        Professor();
        Professor(const char* name, const char* subject, int sections, size_t empNo, double salary);
        ~Professor();
        std::istream& read(std::istream& istr = std::cin);
        std::ostream& write(std::ostream& ostr = std::cout) const;
        std::ostream& title(std::ostream& ostr = std::cout) const;
    };
    std::ostream& operator<<(std::ostream& ostr, const Professor& P);
    std::istream& operator>>(std::istream& istr, Professor& P);

}

#endif