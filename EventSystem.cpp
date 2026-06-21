#include "EventSystem.h"
#include "ActivitySystem.h"
void EventSystem::Dispatch(Role* role, const std::string& event)
{
    cout << "Dispatch event: " << event << endl;

    ActivitySystem act;
    act.OnEvent(role, event);
}