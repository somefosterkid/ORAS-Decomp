#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_0000238C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPhotoViewer_000002B8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllPhotoViewer:0x00001450 Unk_DllPhotoViewer_vtable_0000238CD0Ev
//! DllPhotoViewer:0x00001488 Unk_DllPhotoViewer_vtable_0000238CD2Ev
Unk_DllPhotoViewer_vtable_0000238C::~Unk_DllPhotoViewer_vtable_0000238C() {
    if (m_14) {
        f_DllPhotoViewer_000002B8(m_14);
        m_14 = 0;
    }
}
