//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"

//! 0x004CEBF8 Unk_main_vtable_005DE1A0::vf16
bool Unk_main_vtable_005DE1A0::vf16()
{
    float v = vf8();
    bool r;
    if (v < 0.0f) {
        r = vf6() == vf10();
    } else if (v > 0.0f) {
        r = vf6() == vf12();
    } else {
        r = vf6() == vf10() || vf6() == vf12();
    }
    return r;
}
