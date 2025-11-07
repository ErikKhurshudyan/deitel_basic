#include "Invoice.hpp"
#include <iostream>
#include <string>

int
main()
{
    std::cout << "Input members part number: ";
    std::string partNumber;
    std::cin >> partNumber;
    std::cout << "Input a part description: ";
    std::string partDescription;
    std::cin >> partDescription;
    std::cout << "Input a quantity of the item being purchased: ";
    int quantityPurchase;
    std::cin >> quantityPurchase;
    std::cout << "Input a price per item: ";
    int unitPrice;
    std::cin >> unitPrice;
    
    Invoice account(partNumber, partDescription, quantityPurchase, unitPrice);
    
    std::cout << "Invoice amount: " << account.getInvoiceAmount() << std::endl;

    return 0;
}

