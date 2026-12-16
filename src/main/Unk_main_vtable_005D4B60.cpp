#include "Unk_main_vtable_005D4B60.h"

//! 0x004A7BF4 Unk_main_vtable_005D4B60::vf3
void Unk_main_vtable_005D4B60::vf3(u32 a1)
{
    if (m_4 == 0) {
        Unk_Result failure;
        failure.m_value = 0xE0A046DA;
        Unk_PanicIfFailed(failure, UNK_CURRENT_PC());
    }
    Unk_ScopedRef r = {m_4};
    sub_001F79EC(&r, a1);
}
