//! 0x0045C0A8 sub_main_0045C0A8
#include "types.h"
#include "proto/sub_0014E380.h"
#include "main/Unk_main_0045C0A8.h"
#include "main/sub_main_0016A4B4.h"

extern "C" void sub_main_0045C0A8(u32 param_1) {
    Unk_main_0045C0A8 *obj = (Unk_main_0045C0A8 *)sub_0014E380();
    sub_main_0016A4B4(*obj->m_1C + 0x3f10, param_1);
}
