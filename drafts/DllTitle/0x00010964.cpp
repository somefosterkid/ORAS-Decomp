//@flags: fpreg
//! DllTitle:0x00010964 sub_DllTitle_00010964
#include "types.h"
#include "DllTitle/Unk_DllTitle_MapOwner.h"

extern "C" s32 sub_DllTitle_00011040(Unk_DllTitle_struct_0000E3D8 *self);

extern "C" s32 sub_DllTitle_00010964(Unk_DllTitle_MapOwner *self)
{
    Unk_DllTitle_MapTable &table = self->m_141C;  // needed for the match
    s32 result = 1;
    for (std::map<u64, Unk_DllTitle_MapValue *>::iterator it = table.m_4.begin(); it != table.m_4.end(); ++it) {
        if (sub_DllTitle_00011040(it->second->m_10) == 0) {
            result = 0;
        }
    }
    return result;
}
