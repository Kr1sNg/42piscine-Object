// [O] principle: Class should be open for extension, but closed for
// modification. we can add as many new types of discounts as we want in the
// future (extension) without ever modifying the base Command class (closed)

#include "command.hpp"
#include "packageReductionDiscount.hpp"
#include "thuesdayDiscount.hpp"
#include <iostream>

int main(void)
{
    std::cout << "--- Standard Command ---" << std::endl;
    Command regular(1, "Monday", "Chris");
    regular.add_article("Apple", 0.99f, 10);    // 9.9
    regular.add_article("Banana", 1.99f, 2);    // 13.88f
    std::cout << regular.get_client()
              << "'s total: " << regular.get_total_price() << " euros."
              << std::endl;

    std::cout << "\n--- Thuesday Discount ---" << std::endl;
    ThuesdayDiscountCommand thuesday(2, "Tuesday", "Vincent");
    thuesday.add_article("Hat", 50.0f, 1);
    thuesday.add_article("Socks", 10.0f, 1);
    thuesday.add_article("Sunglasses", 40.0f, 1); // 100 eur
    std::cout << thuesday.get_client()
              << "'s total: " << thuesday.get_total_price() << " euros."
              << std::endl;

    std::cout << "\n--- Package Reduction ---" << std::endl;
    PackageReductionDiscountCommand package(3, "Wednesday", "Tom");
    package.add_article("Laptop", 600.0f, 1);
    package.add_article("Speaker", 50.0f, 2);    // 700 eur
    std::cout << package.get_client()
              << "'s total: " << package.get_total_price() << " euros."
              << std::endl;

    return (0);
}