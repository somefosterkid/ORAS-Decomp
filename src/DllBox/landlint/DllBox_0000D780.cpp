//! DllBox:0x0000D780 sub_DllBox_0000D780
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_0000D78C(u8 *, s32);

extern "C" void sub_DllBox_0000D780(Unk_DllBoxMenu *object) {
    sub_DllBox_0000D78C((u8 *)object, object->m_50->m_560);
}
