#ifndef BELL_HPP
#define BELL_HPP

#include <algorithm>
#include <vector>

class IObserver;

class Bell
{
  private:
    std::vector<IObserver *> _observers;

    Bell(Bell const &src);
    Bell &operator=(Bell const &rhs);

  public:
    Bell(void) {};
    ~Bell() {};

    void subscribe(IObserver *obs)
    {
        if (obs)
            _observers.push_back(obs);
    };

    void unsubcribe(IObserver *obs)
    {
        if (obs)
            _observers.erase(
                std::remove(_observers.begin(), _observers.end(), obs),
                _observers.end());
    };

    void ringBell() const;
};

#endif // BELL_HPP
