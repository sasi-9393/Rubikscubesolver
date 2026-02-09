//
// Created by Shubham Patil on 17/12/21.
//

#include "RubiksCube.h"

//
//Given a color return it's first letter
//

char RubiksCube::getColorLetter(COLOR color) {

    if (color == COLOR::BLUE)   return 'B';
    else if (color == COLOR::GREEN)  return 'G';
    else if (color == COLOR::RED)    return 'R';
    else if (color == COLOR::YELLOW) return 'Y';
    else if (color == COLOR::WHITE)  return 'W';
    else if (color == COLOR::ORANGE) return 'O';

    return '?';
}

/*
 * Describe a move using an index
 */
string RubiksCube::getMove(MOVE ind) {

    if (ind == MOVE::L) return "L";
    else if (ind == MOVE::LPRIME) return "L'";
    else if (ind == MOVE::L2) return "L2";

    else if (ind == MOVE::R) return "R";
    else if (ind == MOVE::RPRIME) return "R'";
    else if (ind == MOVE::R2) return "R2";

    else if (ind == MOVE::U) return "U";
    else if (ind == MOVE::UPRIME) return "U'";
    else if (ind == MOVE::U2) return "U2";

    else if (ind == MOVE::D) return "D";
    else if (ind == MOVE::DPRIME) return "D'";
    else if (ind == MOVE::D2) return "D2";

    else if (ind == MOVE::F) return "F";
    else if (ind == MOVE::FPRIME) return "F'";
    else if (ind == MOVE::F2) return "F2";

    else if (ind == MOVE::B) return "B";
    else if (ind == MOVE::BPRIME) return "B'";
    else if (ind == MOVE::B2) return "B2";

    return "";
}

/*
 * Perform a move operation on using a Move index.
 */
RubiksCube& RubiksCube::move(MOVE ind) {

    if (ind == MOVE::L) return l();
    else if (ind == MOVE::LPRIME) return lPrime();
    else if (ind == MOVE::L2) return l2();

    else if (ind == MOVE::R) return r();
    else if (ind == MOVE::RPRIME) return rPrime();
    else if (ind == MOVE::R2) return r2();

    else if (ind == MOVE::U) return u();
    else if (ind == MOVE::UPRIME) return uPrime();
    else if (ind == MOVE::U2) return u2();

    else if (ind == MOVE::D) return d();
    else if (ind == MOVE::DPRIME) return dPrime();
    else if (ind == MOVE::D2) return d2();

    else if (ind == MOVE::F) return f();
    else if (ind == MOVE::FPRIME) return fPrime();
    else if (ind == MOVE::F2) return f2();

    else if (ind == MOVE::B) return b();
    else if (ind == MOVE::BPRIME) return bPrime();
    else if (ind == MOVE::B2) return b2();

    return *this;
}


/*
 * Invert a move.
 */
RubiksCube& RubiksCube::invert(MOVE ind) {

    if (ind == MOVE::L) return lPrime();
    else if (ind == MOVE::LPRIME) return l();
    else if (ind == MOVE::L2) return l2();

    else if (ind == MOVE::R) return rPrime();
    else if (ind == MOVE::RPRIME) return r();
    else if (ind == MOVE::R2) return r2();

    else if (ind == MOVE::U) return uPrime();
    else if (ind == MOVE::UPRIME) return u();
    else if (ind == MOVE::U2) return u2();

    else if (ind == MOVE::D) return dPrime();
    else if (ind == MOVE::DPRIME) return d();
    else if (ind == MOVE::D2) return d2();

    else if (ind == MOVE::F) return fPrime();
    else if (ind == MOVE::FPRIME) return f();
    else if (ind == MOVE::F2) return f2();

    else if (ind == MOVE::B) return bPrime();
    else if (ind == MOVE::BPRIME) return b();
    else if (ind == MOVE::B2) return b2();

    return *this;
}


void RubiksCube::print() const {
    cout << "Rubik's Cube:\n\n";

    for (int row = 0; row <= 2; row++) {
        for (unsigned i = 0; i < 7; i++) cout << " ";
        for (int col = 0; col <= 2; col++) {
            cout << getColorLetter(getColor(FACE::UP, row, col)) << " ";
        }
        cout << "\n";
    }

    cout << "\n";

    for (int row = 0; row <= 2; row++) {

        for (int col = 0; col <= 2; col++) {
            cout << getColorLetter(getColor(FACE::LEFT, row, col)) << " ";
        }
        cout << " ";

        for (int col = 0; col <= 2; col++) {
            cout << getColorLetter(getColor(FACE::FRONT, row, col)) << " ";
        }
        cout << " ";

        for (int col = 0; col <= 2; col++) {
            cout << getColorLetter(getColor(FACE::RIGHT, row, col)) << " ";
        }
        cout << " ";

        for (int col = 0; col <= 2; col++) {
            cout << getColorLetter(getColor(FACE::BACK, row, col)) << " ";
        }
        cout << "\n";
    }

    cout << "\n";

    for (int row = 0; row <= 2; row++) {
        for (unsigned i = 0; i < 7; i++) cout << " ";
        for (int col = 0; col <= 2; col++) {
            cout << getColorLetter(getColor(FACE::DOWN, row, col)) << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

vector<RubiksCube::MOVE> RubiksCube::randomShuffleCube(unsigned int times) {
    vector<MOVE> moves_performed;
    srand(time(0));
    for (unsigned int i = 0; i < times; i++) {
        unsigned int selectMove = (rand() % 18);
        moves_performed.push_back(static_cast<MOVE>(selectMove));
        this->move(static_cast<MOVE>(selectMove));
    }
    return moves_performed;
}

//Helper function returns string of corner
string RubiksCube::getCornerColorString(uint8_t ind) const {
    string str = "";

    switch (ind) {
//        UFR
        case 0:
            str += getColorLetter(getColor(FACE::UP, 2, 2));
            str += getColorLetter(getColor(FACE::FRONT, 0, 2));
            str += getColorLetter(getColor(FACE::RIGHT, 0, 0));
            break;

//            UFL
        case 1:
            str += getColorLetter(getColor(FACE::UP, 2, 0));
            str += getColorLetter(getColor(FACE::FRONT, 0, 0));
            str += getColorLetter(getColor(FACE::LEFT, 0, 2));
            break;

//            UBL
        case 2:
            str += getColorLetter(getColor(FACE::UP, 0, 0));
            str += getColorLetter(getColor(FACE::BACK, 0, 2));
            str += getColorLetter(getColor(FACE::LEFT, 0, 0));
            break;

//            UBR
        case 3:
            str += getColorLetter(getColor(FACE::UP, 0, 2));
            str += getColorLetter(getColor(FACE::BACK, 0, 0));
            str += getColorLetter(getColor(FACE::RIGHT, 0, 2));
            break;

//            DFR
        case 4:
            str += getColorLetter(getColor(FACE::DOWN, 0, 2));
            str += getColorLetter(getColor(FACE::FRONT, 2, 2));
            str += getColorLetter(getColor(FACE::RIGHT, 2, 0));
            break;

//            DFL
        case 5:
            str += getColorLetter(getColor(FACE::DOWN, 0, 0));
            str += getColorLetter(getColor(FACE::FRONT, 2, 0));
            str += getColorLetter(getColor(FACE::LEFT, 2, 2));
            break;

//            DBR
        case 6:
            str += getColorLetter(getColor(FACE::DOWN, 2, 2));
            str += getColorLetter(getColor(FACE::BACK, 2, 0));
            str += getColorLetter(getColor(FACE::RIGHT, 2, 2));
            break;

//            DBL
        case 7:
            str += getColorLetter(getColor(FACE::DOWN, 2, 0));
            str += getColorLetter(getColor(FACE::BACK, 2, 2));
            str += getColorLetter(getColor(FACE::LEFT, 2, 0));
            break;
    }
    return str;
}

uint8_t RubiksCube::getCornerIndex(uint8_t ind) const {
    string corner = getCornerColorString(ind);

    uint8_t ret = 0;
    for (auto c: corner) {
        if (c != 'W' && c != 'Y') continue;
        if (c == 'Y') {
            ret |= (1 << 2);
        }
    }

    for (auto c: corner) {
        if (c != 'R' && c != 'O') continue;
        if (c == 'O') {
            ret |= (1 << 1);
        }
    }

    for (auto c: corner) {
        if (c != 'B' && c != 'G') continue;
        if (c == 'G') {
            ret |= (1 << 0);
        }
    }
    return ret;
}

uint8_t RubiksCube::getCornerOrientation(uint8_t ind) const {
    string corner = getCornerColorString(ind);

    string actual_str = "";

    for (auto c: corner) {
        if (c != 'W' && c != 'Y') continue;
        actual_str.push_back(c);
    }

    if (corner[1] == actual_str[0]) {
        return 1;
    } else if (corner[2] == actual_str[0]) {
        return 2;
    } else return 0;
}