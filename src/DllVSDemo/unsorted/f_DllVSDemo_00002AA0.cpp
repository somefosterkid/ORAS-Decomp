#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllVSDemo/Unk_Fwd00002AA0_Obj.h"

#include "DllVSDemo/Unk_Fwd00002AA0.h"

// calls virtual slot 15 of the member at +0x7c when it is there
//! DllVSDemo:0x00002AA0 f_DllVSDemo_00002AA0
void Unk_Fwd00002AA0::f_DllVSDemo_00002AA0() {
    if (m_p) {
        m_p->vf15();
    }
}
