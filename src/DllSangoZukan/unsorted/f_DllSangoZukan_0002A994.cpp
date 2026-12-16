#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSangoZukan/Unk_Fwd0002A994_Obj.h"

#include "DllSangoZukan/Unk_Fwd0002A994.h"

// calls virtual slot 2 of the member at +0x5c when it is there
//! DllSangoZukan:0x0002A994 f_DllSangoZukan_0002A994
void Unk_Fwd0002A994::f_DllSangoZukan_0002A994(u32 a0) {
    if (m_p) {
        m_p->vf2(a0);
    }
}
