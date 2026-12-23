#ifndef MAIN_UNK_RAILSYSTEMSLOT18_H
#define MAIN_UNK_RAILSYSTEMSLOT18_H
#include "types.h"
// Call view of vtable slot 6 (+0x18) of the rail system (Unk_main_vtable_005DEDE0), as code.bin 0x004D6C44 calls it.
// Names are ours.
class Unk_RailSystemSlot18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(f32 *out0, f32 *out1, u8 a, f32 x, f32 y, u8 b);
};
#endif
