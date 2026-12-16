#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSangoZukan/Unk_Fwd0000E820_Obj.h"

#include "DllSangoZukan/Unk_Fwd0000E820.h"

// calls virtual slot 9 of the member at +0x12c when it is there
//! DllSangoZukan:0x0000E820 f_DllSangoZukan_0000E820
void Unk_Fwd0000E820::f_DllSangoZukan_0000E820() {
    if (m_p) {
        m_p->vf9();
    }
}
