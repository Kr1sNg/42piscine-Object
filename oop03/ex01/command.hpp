#ifndef COMMAND_HPP
#define COMMAND_HPP

#include <map>
#include <string>

struct Article
{
    std::string name;
    float price;

    // required by std::map
    bool operator<(const Article &other) const
    {
        return name < other.name;
    }
};

class Command
{
  protected:
    int _id;
    std::string _date; // "Tuesday", "Thursday"
    std::string _client;
    std::map<Article, int> _articles; // articles ordered with quantities

    Command(void);

  public:
    Command(int id, const std::string &date, const std::string &client)
        : _id(id), _date(date), _client(client) {};
    virtual ~Command() {};
    Command(Command const &src)
        : _id(src._id), _date(src._date), _client(src._client),
          _articles(src._articles) {};
    Command &operator=(Command const &rhs)
    {
        if (this != &rhs)
        {
            _id = rhs._id;
            _date = rhs._date;
            _client = rhs._client;
            _articles = rhs._articles;
        }
        return (*this);
    };

    void add_article(const std::string &name, float price, int qty)
    {
        Article item;
        item.name = name;
        item.price = price;
        _articles[item] = qty;
    };
    std::string get_client() const
    {
        return _client;
    };

    // virtual function -> child can modify
    virtual float get_total_price() const
    {
        float total = 0;
        for (std::map<Article, int>::const_iterator it = _articles.begin();
             it != _articles.end(); ++it)
            total += (it->first.price * it->second);
        return total;
    }
};

#endif // COMMAND_HPP
