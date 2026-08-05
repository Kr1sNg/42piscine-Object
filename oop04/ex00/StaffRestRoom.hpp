#ifndef STAFFRESTROOM_HPP
#define STAFFRESTROOM_HPP

class StaffRestRoom : public Room
{
  private:
  public:
    StaffRestRoom(void);
    ~StaffRestRoom();
    StaffRestRoom(StaffRestRoom const &src);
    StaffRestRoom &operator=(StaffRestRoom const &rhs);
};

#endif // STAFFRESTROOM_HPP
