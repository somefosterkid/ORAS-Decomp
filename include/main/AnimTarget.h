#ifndef HOIST_ANIMTARGET_H
#define HOIST_ANIMTARGET_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct AnimTarget {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();       // +0x14
    virtual void Slot18();
    virtual void Slot1C();       // +0x1C
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();       // +0x2C
    virtual void Slot30();
    virtual void Slot34();       // +0x34
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48(u32 a);  // +0x48
};
}
}
}

#endif
