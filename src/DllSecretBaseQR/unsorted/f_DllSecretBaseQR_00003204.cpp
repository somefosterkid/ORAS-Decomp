#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllSecretBaseQR/Unk_Fwd00003204_Obj.h"

#include "DllSecretBaseQR/Unk_Fwd00003204.h"

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllSecretBaseQR:0x00003204 f_DllSecretBaseQR_00003204
void Unk_Fwd00003204::f_DllSecretBaseQR_00003204() {
    if (m_p) {
        m_p->vf9();
    }
}
