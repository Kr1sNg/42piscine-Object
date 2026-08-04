#ifndef THUESDAYDISCOUNTCOMMAND_HPP
#define THUESDAYDISCOUNTCOMMAND_HPP

#include "command.hpp"
#include <string>

class ThuesdayDiscountCommand : public Command
{
  private:
    ThuesdayDiscountCommand(void);

  public:
    ThuesdayDiscountCommand(int id, const std::string &date,
                            const std::string &client)
        : Command(id, date, client) {};
    ~ThuesdayDiscountCommand() {};
    ThuesdayDiscountCommand(ThuesdayDiscountCommand const &src)
        : Command(src) {};
    ThuesdayDiscountCommand &operator=(ThuesdayDiscountCommand const &rhs)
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

        if (_date == "Tuesday" || _date == "Thursday")
            return base_price * 0.9f;
        return base_price;
    };
};

#endif // THUESDAYDISCOUNTCOMMAND_HPP
