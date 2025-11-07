#include <string>

class MiniComputer
{
public:
    MiniComputer();
    MiniComputer(std::string computerName);
    void setComputerName(std::string computerName);
    std::string getComputerName();
    int run();

private:
    void printProgramNameAndVersion();
    void printMainMenu();
    void printMainMenuItem(const int index);
    void printPrintMenu();
    void printLoadIntoMain(const int registerNumber);
    void printLoadCommand(const int index);
    void printLoadMenu();
    void printPrintMenuItem(const int index);
    void validateCommand(const int command);
    void validatePrintCommand(const int command);
    void validateRegisterName(const int registerName);
    void validateLoadCommand(const int registerNumber);
    void executeCommand(const int command);
    void executeLoadInto(const int registerNumber);
    void executeExitCommand();
    void executeLoadCommand();
    void executeStoreCommand();
    void executePrintCommand();
    void executePrintRegister();
    void executePrintString();
    void executeAddCommand();
    int  getRegisterValue(const int registerNumber);
    int  getRegisterFromUser();
    int  getCommandFromUser();
    char getRegisterName(const int registerNumber);
    int  getRegister(const std::string& prompt);
    void setRegisterValue(const int registerNumber, const int registerValue);
    void setRegisterValueSum(const int registerNumber1, const int sum);

private:
    std::string computerName_;
    int registerA_;
    int registerB_;
    int registerC_;
    int registerD_;
};
