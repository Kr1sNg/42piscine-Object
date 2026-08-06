// The Singleton design pattern ensures a class has only one instance and
// provides a global point of access to that instance.

#ifndef SINGLETONS_HPP
#define SINGLETONS_HPP

#include <vector>

template <typename T> class Singletons
{
  private:
    std::vector<T *> _list;

    Singletons(void) {};
    Singletons(Singletons const &src);
    Singletons &operator=(Singletons const &rhs);

  public:
    ~Singletons() {};

    static Singletons &getInstance()
    {
        static Singletons instance;
        return instance;
    };

    void addElement(T *element)
    {
        if (element)
            _list.push_back(element);
    };

    T *getElement(size_t index)
    {
        if (index < _list.size())
            return _list[index];
        return NULL;
    };

    size_t size() const
    {
        return _list.size();
    }
};

#endif // SINGLETONS_HPP
