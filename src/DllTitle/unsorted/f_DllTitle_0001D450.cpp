#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllTitle/Unk_Fwd0001D450_Obj.h"

#include "DllTitle/Unk_Fwd0001D450.h"

// calls virtual slot 4 of the member at +0xc when it is there
//! DllTitle:0x0001D450 f_DllTitle_0001D450
void Unk_Fwd0001D450::f_DllTitle_0001D450() {
    if (m_p) {
        m_p->vf4();
    }
}
