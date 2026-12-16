#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSangoZukan/Unk_Fwd0000B868_Obj.h"

#include "DllSangoZukan/Unk_Fwd0000B868.h"

// calls virtual slot 2 of the member at +0xe0 when it is there
//! DllSangoZukan:0x0000B868 f_DllSangoZukan_0000B868
void Unk_Fwd0000B868::f_DllSangoZukan_0000B868(u32 a0) {
    if (m_p) {
        m_p->vf2(a0);
    }
}
