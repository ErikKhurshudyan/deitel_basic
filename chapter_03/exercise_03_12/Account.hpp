class Account
{
 public:
     Account(int balance);
     void creditAdd(int credit);
     void subDebit(int debit);
     int getBalance();
 private:
     int balance_;
};

