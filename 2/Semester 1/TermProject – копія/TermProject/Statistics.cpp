
#include "Statistics.h"
#include <stdexcept>

template <class T>
Statistics<T>::Statistics()
{
    sum = 0;
    count = 0;
}

template <class T>
void Statistics<T>::addValue(T value)
{
    sum += value;
    count++;
}

template <class T>
T Statistics<T>::getSum() const
{
    return sum;
}

template <class T>
int Statistics<T>::getCount() const
{
    return count;
}

template <class T>
double Statistics<T>::getAverage() const
{
    if (count == 0)
        throw std::runtime_error("No data for average!");

    return static_cast<double>(sum) / count;
}

template <class T>
void Statistics<T>::clear()
{
    sum = 0;
    count = 0;
}


template class Statistics<int>;
template class Statistics<double>;
