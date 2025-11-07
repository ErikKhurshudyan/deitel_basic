#include "Invoice.hpp"
#include <string>
#include <iostream>

Invoice::Invoice(std::string partNumber, std::string partDescription, int quantityPurchase, int unitPrice)
{
    setPartNumber(partNumber);
    setPartDescription(partDescription);
    setQuantityPurchase(quantityPurchase);
    setUnitPrice(unitPrice);
}

std::string
Invoice::getPartNumber()
{
    return partNumber_;
}

std::string
Invoice::getPartDescription()
{
    return partDescription_;
}

int
Invoice::getQuantityPurchase()
{
    return quantityPurchase_;
}

int
Invoice::getUnitPrice()
{
    return unitPrice_;
}

void 
Invoice::setPartNumber(std::string partNumber)
{
    partNumber_ = partNumber;
}

void
Invoice::setPartDescription(std::string partDescription)
{
    partDescription_ = partDescription;
}

void
Invoice::setQuantityPurchase(int quantityPurchase)
{
    if (quantityPurchase < 0) {
        std::cerr << "Warning 1: Invalid quantity purchase! Quantity purchase to set is 0." << std::endl;
        quantityPurchase_ = 0;
        return;
    }
    quantityPurchase_ = quantityPurchase;
}

void
Invoice::setUnitPrice(int unitPrice)
{
    if (unitPrice < 0) {
        std::cerr << "Warning 2: Invalid unit price! Unit price to set is 0." << std::endl;
        unitPrice_ = 0;
        return;
    }
    unitPrice_ = unitPrice;
}

int
Invoice::getInvoiceAmount()
{
    return quantityPurchase_ * unitPrice_;
}

