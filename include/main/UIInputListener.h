#ifndef INCLUDE_MAIN_UIINPUTLISTENER_H
#define INCLUDE_MAIN_UIINPUTLISTENER_H

#include "types.h"

namespace app {
namespace ui {
// 7 slots; a view that listens for input has it as a second base
class UIInputListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32 key);    // command
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 id);     // button pressed
    virtual bool vf6(u32 keys);   // poll
};
}
}

#endif
