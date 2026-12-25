//! DllTitle:0x0000E3D8 sub_DllTitle_0000E3D8
#include "types.h"
#include "DllTitle/sub_DllTitle_0000E3D8.h"

extern "C" Unk_DllTitle_FrameInfo_0000E3D8 *sub_DllTitle_0000E3D8(Unk_DllTitle_struct_0000E3D8 *self)
{
    u32 index = self->m_3c;
    u32 count = self->m_34;
    if (index >= count) {
        index -= count;
    }
    Unk_DllTitle_struct_0000E3D8_Entry *entry = self->m_30 + index;
    return entry->m_4;
}
