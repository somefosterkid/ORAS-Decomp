#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSangoZukan/Unk_Fwd00004558_Obj.h"

#include "DllSangoZukan/Unk_Fwd00004558.h"

// calls virtual slot 2 of the member at +0x20 when it is there
//! DllSangoZukan:0x00004558 f_DllSangoZukan_00004558
void Unk_Fwd00004558::f_DllSangoZukan_00004558() {
    if (m_p) {
        m_p->vf2();
    }
}
