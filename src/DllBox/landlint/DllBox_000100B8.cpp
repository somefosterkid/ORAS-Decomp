//! DllBox:0x000100B8 sub_DllBox_000100B8
#include "types.h"
#include "DllBox/Unk_sub_DllBox_0000D3C0_Arg0_50.h"
#include "DllBox/Unk_sub_DllBox_0000D3C0_Arg0.h"
extern "C" u8 *sub_DllBox_000100C4(void *a0, s32 a1);
extern "C" u8 *sub_DllBox_000100B8(Unk_sub_DllBox_0000D3C0_Arg0 *arg0) {
    return sub_DllBox_000100C4(arg0, arg0->m_50->m_560);
}
