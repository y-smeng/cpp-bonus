#ifndef MEMBER_HPP
#define MEMBER_HPP

#include <iostream>
#include "BookNode.hpp"
#include <string>

class Member{
private:
    std::string name;
    BookNode* firstBook;

public:
    Member(std::string name){
        this->name = name;
        firstBook = nullptr;
    }
    ~Member(){
        BookNode* current = firstBook;
        while(current){
            BookNode* next = current->next;
            delete current;
            current = next;
        }
    }
    
    BookNode* getFirstBook(){
        return firstBook;
    }

    void borrowBook(std::string title, std::string borrowDate){
        BookNode* newBook = new BookNode(title, borrowDate);
        if (!firstBook) {
            firstBook = newBook;
        } else {
            BookNode* current = firstBook;
            while (current->next) {
                current = current->next;
            }
            current->next = newBook;
        }
    }

    void returnBook(std::string title){
        if (!firstBook) return;
        
        if (firstBook->title == title) {
            BookNode* temp = firstBook;
            firstBook = firstBook->next;
            delete temp;
            return;
        }

        BookNode* current = firstBook;
        while (current->next && current->next->title != title) {
            current = current->next;
        }

        if (current->next) {
            BookNode* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
    }

    void displayBorrowInfo(){
        BookNode* temp = firstBook;
        while (temp){
            std::cout<<"- ";
            std::cout<< temp->title <<" Borrow on: "<< temp->borrowDate << std::endl;
            temp = temp->next;
        }
    }

    std::string getName(){
        return this->name;
    }
};

#endif