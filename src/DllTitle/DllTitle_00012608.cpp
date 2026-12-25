//@flags: fpreg
//! DllTitle:0x00012608 sub_DllTitle_00012608
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_00012608.h"
#include "DllTitle/Unk_DllTitle_struct_0000E3D8.h"
#include "DllTitle/Unk_DllTitle_MapOwner.h"
#include "DllTitle/sub_DllTitle_0000E4C0.h"
#include "DllTitle/sub_DllTitle_0000E3F8.h"

extern "C" u32 sub_DllTitle_00012608(Unk_DllTitle_struct_00012608 *self, s32 index)
{
    u32 result;
    Unk_DllTitle_struct_0000E3D8 *queue;
    if (self == 0) {
        return 1;
    }
    Unk_DllTitle_MapValue *value = sub_DllTitle_0000E4C0(self->m_4, index);
    if (value != 0) {
        queue = value->m_10;
    }
    if (value != 0 && queue != 0) {
        s32 count = queue->m_38;
        for (s32 i = 0; i < count; i++) {
            if (sub_DllTitle_0000E3F8(queue) == 0) {
                return 0x14;
            }
        }
        result = 0;
    } else {
        result = 0xe;
    }
    return result;
}
