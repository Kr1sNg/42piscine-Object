#include "Worker.hpp"

#include <vector>


class Workshop
{
    private:
      std::vector<Worker *> workers;

    public:
        Workshop(void);
        Workshop(/* args */);
        ~Workshop();
        Workshop(Workshop const &src);
        Workshop	&operator=(Workshop const &rhs);

        void sign_up(Worker *worker);
        void leave(Worker *worker);

        void executeWorkDay(void);
};