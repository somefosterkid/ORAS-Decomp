#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllTrialDownload/Unk_Fwd00002C14_Obj.h"

#include "DllTrialDownload/Unk_Fwd00002C14.h"

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllTrialDownload:0x00002C14 f_DllTrialDownload_00002C14
void Unk_Fwd00002C14::f_DllTrialDownload_00002C14() {
    if (m_p) {
        m_p->vf9();
    }
}
