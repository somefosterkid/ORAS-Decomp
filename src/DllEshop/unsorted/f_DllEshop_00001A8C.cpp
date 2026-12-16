#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllEshop/Unk_Fwd00001A8C_Obj.h"

#include "DllEshop/Unk_Fwd00001A8C.h"

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllEshop:0x00001A8C f_DllEshop_00001A8C
void Unk_Fwd00001A8C::f_DllEshop_00001A8C() {
    if (m_p) {
        m_p->vf9();
    }
}
