#include "NeedMoreClassRoomForm.hpp"
#include "../person/staff/Headmaster.hpp"
#include "../room/Classroom.hpp"

void NeedMoreClassRoomForm::execute()
{
    if (!isSigned())
    {
        std::cout << "[FORM-ERROR] Cannot allocate room for '"
                  << _capacityRequired << "' students: Form not signed!"
                  << std::endl;
        return;
    }
    static long long nextRoomID = 100;
    Classroom *newRoom = new Classroom(nextRoomID);

    if (_targetHM)
    {
        _targetHM->addClassroom(newRoom);
    }

    std::cout << "[FORM-SUCCESS] A new classroom '" << nextRoomID
              << "'  with capacity " << _capacityRequired
              << " has been allocated." << std::endl;
    _isFilled = false;
    _isSigned = false;
    nextRoomID++;
};