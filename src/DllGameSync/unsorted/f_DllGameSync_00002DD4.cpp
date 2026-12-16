#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllGameSync/Unk_Fwd00002DD4_Obj.h"

#include "DllGameSync/Unk_Fwd00002DD4.h"

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllGameSync:0x00002DD4 f_DllGameSync_00002DD4
void Unk_Fwd00002DD4::f_DllGameSync_00002DD4() {
    if (m_p) {
        m_p->vf9();
    }
}
