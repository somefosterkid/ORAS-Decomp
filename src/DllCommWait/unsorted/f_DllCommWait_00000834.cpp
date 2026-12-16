#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllCommWait/Unk_Fwd00000834_Obj.h"

#include "DllCommWait/Unk_Fwd00000834_Step1.h"

#include "DllCommWait/Unk_Fwd00000834.h"

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllCommWait:0x00000834 f_DllCommWait_00000834
void Unk_Fwd00000834::f_DllCommWait_00000834() {
    Unk_Fwd00000834_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
