#include "MiniComputer.hpp"

#include <iostream>
#include <cstdlib>
#include <cassert>
#include <unistd.h>

MiniComputer::MiniComputer()
{
    setComputerName("Mini");
}

MiniComputer::MiniComputer(const std::string computerName)
{
    setComputerName(computerName);
}

void
MiniComputer::setComputerName(const std::string computerName)
{
    if (computerName.length() > 10) {
        computerName_ = computerName.substr(10);
        return;
    }
    
    computerName_ = computerName;
}

std::string
MiniComputer::getComputerName()
{
    return computerName_;
}

int
MiniComputer::run()
{
    /// Print program name and version
    printProgramNameAndVersion();

    int command = -1;
    while (command != 0) {
        /// Print main menu
        printMainMenu();

        /// Get command from user
        command = getCommandFromUser();

        /// Validate the command
        validateCommand(command);

        /// Execute the command
        executeCommand(command);
    } /// Start again from main menu
    return 0;
}

void
MiniComputer::printProgramNameAndVersion()
{
    std::cout << getComputerName() << " - 1.0" << std::endl;
}

void
MiniComputer::printMainMenu()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Main Menu:\n";
        for (int i = 0; i < 5; ++i) {
            printMainMenuItem(i);
        }
    }
}

void
MiniComputer::printMainMenuItem(const int index)
{
    std::cout << '\t';
    std::cout << index << " - ";
    switch (index) {
    case 0: std::cout << "exit";  break;
    case 1: std::cout << "load";  break;
    case 2: std::cout << "store"; break;
    case 3: std::cout << "print"; break;
    case 4: std::cout << "add";   break;
    default: assert(0);           break;
    }
    std::cout << std::endl;
}

void
MiniComputer::printPrintMenu()
{
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Print Menu:\n";
        for (int i = 0; i < 2; ++i) {
            printPrintMenuItem(i);
        }
        std::cout << "> Command: ";
    }
}    

void
MiniComputer::printPrintMenuItem(const int index)
{
    std::cout << "\t"
              << index << " - ";
    switch (index) {
    case 0: std::cout << "register"; break;
    case 1: std::cout << "string";   break;
    default: assert(0);              break;
    }
    std::cout << std::endl;
}

int
MiniComputer::getCommandFromUser()
{
    int command;
    if (::isatty(STDIN_FILENO)) {
        std::cout << "> Command: ";
    }
    std::cin >> command;
    return command;
}

int
MiniComputer::getRegisterValue(const int registerNumber)
{
    switch (registerNumber) {
    case 0: return registerA_; break;
    case 1: return registerB_; break;
    case 2: return registerC_; break;
    case 3: return registerD_; break;
    }
    assert(0);
    return 0;
}

void
MiniComputer::validateCommand(const int command)
{
    if (command < 0 || command > 4) {
        std::cerr << "Error 1: Invalid command" << std::endl;
        ::exit(1);
    }
}

void
MiniComputer::validatePrintCommand(const int command)
{
    if (command < 0 || command > 1) {
        std::cerr << "Error 2: Invalid print command" << std::endl;
        ::exit(2);
    }
}

void
MiniComputer::executeCommand(const int command)
{
    switch (command) {
    case 0: executeExitCommand();  break;
    case 1: executeLoadCommand();  break;
    case 2: executeStoreCommand(); break;
    case 3: executePrintCommand(); break;
    case 4: executeAddCommand();   break;
    default: assert(0);            break;
    }
}

void
MiniComputer::executeExitCommand()
{
    std::cout << "Exiting..." << std::endl;
}

void
MiniComputer::printLoadCommand(const int index)
{
    std::cout << "\t";
    std::cout << index << " - ";
    switch (index) {
    case 0: std::cout << 'a'; break;
    case 1: std::cout << 'b'; break;
    case 2: std::cout << 'c'; break;
    case 3: std::cout << 'd'; break;
    }
    std::cout << std::endl;
}

void
MiniComputer::executeLoadCommand()
{
    printLoadMenu();
    const int registerNumber = getRegisterFromUser();
    validateLoadCommand(registerNumber);
    executeLoadInto(registerNumber);
}

void
MiniComputer::printLoadMenu()
{
     if (::isatty(STDIN_FILENO)) {
         std::cout << "Load (into register)" << std::endl;
         for (int i = 0; i < 4 ; ++i) {
             printLoadCommand(i);
         }
         std::cout << "> Register: ";
     }
}

void
MiniComputer::validateLoadCommand(const int registerNumber)
{
    if (registerNumber < 0 || registerNumber > 3) {
        std::cerr << "Error 3: Invalid command!" << std::endl;
        ::exit(3);
    }
}

int
MiniComputer::getRegisterFromUser()
{
    int register1;
    std::cin >> register1;
    return register1;
}

void
MiniComputer::executeLoadInto(const int registerNumber)
{
    printLoadIntoMain(registerNumber);
    const int registerValue = getRegisterFromUser();
    setRegisterValue(registerNumber, registerValue);
    std::cout << getRegisterName(registerNumber) << " = " << registerValue << std::endl;  
}

void
MiniComputer::setRegisterValue(const int registerNumber, const int registerValue)
{
    assert(registerNumber >= 0 && registerNumber <= 3);
    switch (registerNumber) {
    case 0: registerA_ = registerValue; break;
    case 1: registerB_ = registerValue; break;
    case 2: registerC_ = registerValue; break;
    case 3: registerD_ = registerValue; break;
    default: assert(0);
    break;
    }
}

void
MiniComputer::printLoadIntoMain(const int registerNumber)
{
    const char registerName = getRegisterName(registerNumber);
    std::cout << "Load into " << registerName;
    std::cout << "\tInput the value to load into register " << registerName << std::endl;
    std::cout << "> " << registerName << ": ";
}

void
MiniComputer::validateRegisterName(const int registerName)
{
    if (registerName > 3 || registerName < 0) {
        std::cerr << "Error 4: Invalide register name!" << std::endl;
        std::exit(4);
    }
}   

char
MiniComputer::getRegisterName(const int registerNumber)
{
    switch (registerNumber) {
    case 0: return 'a';
    case 1: return 'b';
    case 2: return 'c';
    case 3: return 'd';
    }
    assert(0);
    return ' ';
}

void
MiniComputer::executeStoreCommand()
{
    ::abort(); /// Not implemented
}

void
MiniComputer::executePrintCommand()
{
    printPrintMenu();
    const int printCommand = getCommandFromUser();
    validatePrintCommand(printCommand);
    (0 == printCommand) ? executePrintRegister() : executePrintString();
}

void
MiniComputer::executePrintRegister()
{
    ::abort(); /// Not implemented
}

void
MiniComputer::executePrintString()
{
    ::abort(); /// Not implemented
}

const bool isInteractive = ::isatty(STDIN_FILENO);

int
MiniComputer::getRegister(const std::string& prompt)
{
    if (isInteractive) {
        std::cout << prompt;
    }
    int registerNumber;
    std::cin >> registerNumber;
    validateRegisterName(registerNumber);
    return registerNumber;
}

void
MiniComputer::setRegisterValueSum(const int registerNumber1, const int sum)
{
    switch (registerNumber1) {
    case 0: registerA_ = sum; break;
    case 1: registerB_ = sum; break;
    case 2: registerC_ = sum; break;
    case 3: registerD_ = sum; break;
    default: assert(0);
    break;
    }
}

void
MiniComputer::executeAddCommand()
{
    /// printAddMenu();
    const int registerNumber1 = getRegister("> Register 1: ");
    const int registerNumber2 = getRegister("> Register 2: ");
    const int registerNumber3 = getRegister("> Register 3: ");
    const int registerValue1 = getRegisterValue(registerNumber1);
    const int registerValue2 = getRegisterValue(registerNumber2);
    const int sum = registerValue1 + registerValue2;

    setRegisterValueSum(registerNumber3, sum);
    const int registerValue3 = getRegisterValue(registerNumber3);
    std::cout << getRegisterName(registerNumber3)  << " = "
              << getRegisterName(registerNumber1)  << " + "
              << getRegisterName(registerNumber2)  << " = "
              << registerValue1                    << " + "
              << registerValue2                    << " = "
              << registerValue3                    << std::endl;
}

