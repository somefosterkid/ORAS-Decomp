//! DllPhotoViewer:0x00000370 sub_DllPhotoViewer_00000370
#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"
#include "DllPhotoViewer/sub_DllPhotoViewer_00000180.h"

extern "C" u8 sub_DllPhotoViewer_00000370(Unk_DllPhotoViewer_vtable_000022D8 *self)
{
    if (self->m_40->m_84 == 0 && (self->m_b8 == 1 || self->m_b8 == 2)) {
        if (self->m_b9 == 5) {
            self->m_d0 = sub_DllPhotoViewer_00000180();
        }
        return self->m_c8;
    }
    return 0x14;
}
