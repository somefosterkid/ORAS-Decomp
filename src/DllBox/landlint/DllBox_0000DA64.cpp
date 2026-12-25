//! DllBox:0x0000DA64 sub_DllBox_0000DA64
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_0000DA70(u8 *, s32);

extern "C" void sub_DllBox_0000DA64(Unk_DllBoxMenu *object) {
    sub_DllBox_0000DA70((u8 *)object, object->m_50->m_560);
}
