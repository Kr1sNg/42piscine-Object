#ifndef PACKAGEREDUCTIONDISCOUNTCOMMAND_HPP
#define PACKAGEREDUCTIONDISCOUNTCOMMAND_HPP

#include "command.hpp"
#include <string>

class PackageReductionDiscountCommand : public Command
{

  private:
    PackageReductionDiscountCommand(void);

  public:
    PackageReductionDiscountCommand(int id, const std::string &date,
                                    const std::string &client)
        : Command(id, date, client) {};
    ~PackageReductionDiscountCommand() {};
    PackageReductionDiscountCommand(PackageReductionDiscountCommand const &src)
        : Command(src) {};
    PackageReductionDiscountCommand &operator=(
        PackageReductionDiscountCommand const &rhs)
    {
        if (this != &rhs)
        {
            Command::operator=(rhs);
        }
        return (*this);
    };

    float get_total_price() const
    {
        float base_price = Command::get_total_price();
        if (base_price > 150.0f)
            return (base_price - 10.0f);
        return base_price;
    };
};

#endif // PACKAGEREDUCTIONDISCOUNTCOMMAND_HPP
