// hierbase (g6t925): primary base known only from RTTI (app::tool::ButtonManager::IButtonCallback). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 5 slots are the smallest vtable of its 3 derived classes
// (tools/g6/fhier.py, evidence: secondary); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_APP_TOOL_BUTTONMANAGER_IBUTTONCALLBACK_H
#define INCLUDE_IFACE_UNK_IFACE_APP_TOOL_BUTTONMANAGER_IBUTTONCALLBACK_H

#include "types.h"

class Unk_iface_app_tool_ButtonManager_IButtonCallback {
public:
    virtual void vf0(u32 a1) = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
};

#endif
