/***********************************************************************
// OOP244 Workshop 7 lab
//
// File	Professor.cpp
// Version 0.1
// Student Name: Zara Mazhar
// Student Number: 106537251
// Student Email: zmazhar1@myseneca.ca
// The work is mine
/////////////////////////////////////////////////////////////////
***********************************************************************/
#include <iostream>
#include <iomanip>
#include "Professor.h"
#include "Utils.h"

using namespace std;
namespace seneca {
    double Professor::devPay() const {
        return salary() * 0.01 * m_totalSections;
    }
    Professor::Professor() : Employee() {
        m_subjectName = nullptr;
        m_totalSections = 0;
    }
    Professor::Professor(const char* name, const char* subject, int sections, size_t empNo, double salary)
        : Employee(name, empNo, salary) {
        m_subjectName = nullptr;
        ut.alocpy(m_subjectName, subject);
        m_totalSections = sections;
    }
    Professor::~Professor() {
        delete[] m_subjectName;
    }
    istream& Professor::read(istream& istr) {
        char buffer[1025]{};

        delete[] m_subjectName;
        m_subjectName = nullptr;
        m_totalSections = 0;

        Employee::read(istr);
        istr.ignore();
        istr.getline(buffer, 1025, ',');
        ut.alocpy(m_subjectName, buffer);
        istr >> m_totalSections;

       return istr;
    }
    ostream& Professor::write(ostream& ostr) const {
        char subject[21]{};

        if (m_subjectName) {
            ut.strcpy(subject, m_subjectName, 20);
        }
        Employee::write(ostr);
        ostr << " ";
        ostr.setf(ios::left);
        ostr.width(20);
        ostr << subject;
        ostr.unsetf(ios::left);

        ostr << " | ";
        ostr.setf(ios::right);
        ostr.width(5);
        ostr << m_totalSections;
        ostr.unsetf(ios::right);

        ostr << " | ";
        ostr.setf(ios::fixed);
        ostr.precision(2);
        ostr.width(8);
        ostr << devPay();

        ostr << " |"; return ostr;
    }

    ostream& Professor::title(ostream& ostr) const {
        Employee::title(ostr);
        ostr << " Teaching Subject     | Sec # | $Dev Pay |";
        return ostr;
    }

    ostream& operator<<(ostream& ostr, const Professor& P) {
        return P.write(ostr);
    }
    istream& operator>>(istream& istr, Professor& P) {
        return P.read(istr);
    }

}