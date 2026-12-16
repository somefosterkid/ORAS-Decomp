#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllGift/Unk_Fwd0000412C_Obj.h"

#include "DllGift/Unk_Fwd0000412C.h"

// calls virtual slot 9 of the member at +0x44 when it is there
//! DllGift:0x0000412C f_DllGift_0000412C
void Unk_Fwd0000412C::f_DllGift_0000412C() {
    if (m_p) {
        m_p->vf9();
    }
}
