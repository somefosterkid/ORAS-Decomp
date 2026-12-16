#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllPhotoViewer/Unk_Fwd00000B50_Obj.h"

#include "DllPhotoViewer/Unk_Fwd00000B50.h"

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllPhotoViewer:0x00000B50 f_DllPhotoViewer_00000B50
void Unk_Fwd00000B50::f_DllPhotoViewer_00000B50() {
    if (m_p) {
        m_p->vf9();
    }
}
