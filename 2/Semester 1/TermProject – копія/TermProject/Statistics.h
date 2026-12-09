
#pragma once

template <class T>
class Statistics
{
private:
    T sum;
    int count;

public:
    Statistics();

    void addValue(T value);
    T getSum() const;
    int getCount() const;
    double getAverage() const;

    void clear();
};
