#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSangoZukan/Unk_Fwd00009B88_Obj.h"

#include "DllSangoZukan/Unk_Fwd00009B88.h"

// calls virtual slot 2 of the member at +0x1c when it is there
//! DllSangoZukan:0x00009B88 f_DllSangoZukan_00009B88
void Unk_Fwd00009B88::f_DllSangoZukan_00009B88() {
    if (m_p) {
        m_p->vf2();
    }
}
