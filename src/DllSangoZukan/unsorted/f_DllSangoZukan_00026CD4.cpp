#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSangoZukan/Unk_Fwd00026CD4_Obj.h"

#include "DllSangoZukan/Unk_Fwd00026CD4.h"

// calls virtual slot 2 of the member at +0x1c when it is there
//! DllSangoZukan:0x00026CD4 f_DllSangoZukan_00026CD4
void Unk_Fwd00026CD4::f_DllSangoZukan_00026CD4() {
    if (m_p) {
        m_p->vf2();
    }
}
