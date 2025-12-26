#ifndef CIRCLE_H
#define CIRCLE_H

namespace Circle
{
    double PI = 3.1415926;
    double getLengthOfCircle(double radius)
    {
        return 2 * PI * radius;
    }

    double getAreaOfCircle(double radius)
    {
        return PI * radius * radius;
    }
}

#endif // CIRCLE_H
