#include <string>

class Invoice
{
public:
    Invoice(std::string partNumber, std::string partDescription, int quantityPurchase, int unitPrice);

    std::string getPartNumber();
    std::string getPartDescription();
    int getQuantityPurchase();
    int getUnitPrice();

    void setPartNumber(std::string partNumber);
    void setPartDescription(std::string partDescription);
    void setQuantityPurchase(int quantityPurchase);
    void setUnitPrice(int unitPrice);

    int getInvoiceAmount();
private:
    std::string partNumber_;
    std::string partDescription_;
    int quantityPurchase_;
    int unitPrice_;
};

