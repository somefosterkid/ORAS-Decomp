#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllTitle/Unk_Fwd0001D4E8_Obj.h"

#include "DllTitle/Unk_Fwd0001D4E8.h"

// calls virtual slot 5 of the member at +0xc when it is there
//! DllTitle:0x0001D4E8 f_DllTitle_0001D4E8
void Unk_Fwd0001D4E8::f_DllTitle_0001D4E8(u32 a0) {
    if (m_p) {
        m_p->vf5(a0);
    }
}
