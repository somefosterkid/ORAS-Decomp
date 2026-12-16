#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllTitle/Unk_Fwd0001D434_Obj.h"

#include "DllTitle/Unk_Fwd0001D434.h"

// calls virtual slot 6 of the member at +0xc when it is there
//! DllTitle:0x0001D434 f_DllTitle_0001D434
void Unk_Fwd0001D434::f_DllTitle_0001D434(u32 a0) {
    if (m_p) {
        m_p->vf6(a0);
    }
}
