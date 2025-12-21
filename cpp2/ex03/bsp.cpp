#include "Point.hpp"

Fixed getArea(Point const a, Point const b, Point const c)
{
    Fixed area = a.getx() * (b.gety() - c.gety())
               + b.getx() * (c.gety() - a.gety())
               + c.getx() * (a.gety() - b.gety());
    if (area < Fixed(0))
        area = Fixed(0) - area;
    return area / Fixed(2);
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed value1 = getArea(point, b, c);
    Fixed value2 = getArea(a, point, c);
    Fixed value3 = getArea(a, b, point);
    Fixed valueABC = getArea(a, b, c);

    Fixed sum = value1 + value2 + value3;
    Fixed diff = valueABC - sum;
    if (diff < Fixed(0))
        diff = diff * Fixed(-1);

    return (diff < Fixed(1));
}
