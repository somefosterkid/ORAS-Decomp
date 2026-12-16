#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllTitle/Unk_Fwd0001D504_Obj.h"

#include "DllTitle/Unk_Fwd0001D504.h"

// calls virtual slot 7 of the member at +0xc when it is there
//! DllTitle:0x0001D504 f_DllTitle_0001D504
void Unk_Fwd0001D504::f_DllTitle_0001D504() {
    if (m_p) {
        m_p->vf7();
    }
}
