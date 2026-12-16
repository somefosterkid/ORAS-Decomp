#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_Fwd0001EFA0_Obj.h"

#include "DllField/Unk_Fwd0001EFA0.h"

// calls virtual slot 4 of the member at +0x4 when it is there
//! DllField:0x0001EFA0 f_DllField_0001EFA0
void Unk_Fwd0001EFA0::f_DllField_0001EFA0() {
    if (m_p) {
        m_p->vf4();
    }
}
