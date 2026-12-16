#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllUSAreaBridge/Unk_Fwd000021C8_Obj.h"

#include "DllUSAreaBridge/Unk_Fwd000021C8.h"

// calls virtual slot 7 of the member at +0xc when it is there
//! DllUSAreaBridge:0x000021C8 f_DllUSAreaBridge_000021C8
void Unk_Fwd000021C8::f_DllUSAreaBridge_000021C8() {
    if (m_p) {
        m_p->vf7();
    }
}
