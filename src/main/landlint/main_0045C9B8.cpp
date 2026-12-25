//! 0x0045C9B8 sub_main_0045C9B8
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0045C9B8(Unk_main_SaveStock_0045C9B8 *obj, u32 number)
{
    if (number >= 0x22U) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    obj->m_2b4[number >> 3] |= 1 << (number & 7);
}
