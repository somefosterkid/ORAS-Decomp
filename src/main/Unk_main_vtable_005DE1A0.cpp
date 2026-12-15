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

// vf5 (0x0039FD4C), vf7 (0x0039F684), vf13 (0x0039FAAC): the game keeps a 3-entry jump table on m_state and
// hoists r6=1/r7=0 (push r4-r8); we get a compare chain. Not matched.
