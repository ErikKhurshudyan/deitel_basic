class Time
{
public:
    Time(const int hour, const int minute, const int second);
    void setHour(const int hour);
    void setMinute(const int minute);
    void setSecond(const int second);
    int getHour();
    int getMinute();
    int getSecond();
    int getTimeDifferenceInSecond(Time& obj);
    int getTimeInSecond();

private:
    int hour_;
    int minute_;
    int second_;
};

