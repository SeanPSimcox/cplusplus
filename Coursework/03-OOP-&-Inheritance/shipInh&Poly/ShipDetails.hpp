#ifndef SHIPDETAILS_HPP_INCLUDED
#define SHIPDETAILS_HPP_INCLUDED

class ShipDetails
{
public:
    virtual void DisplayShipDetails() const = 0;
    virtual bool isOlder(const ShipDetails &obj) const = 0;
    virtual ~ShipDetails() = default;
};

#endif // SHIPDETAILS_HPP_INCLUDED
