//! DllField:0x0006D3FC sub_DllField_0006D3FC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/sub_DllField_00003BD8.h"
#include "DllField/sub_DllField_0006D594.h"

extern "C" void sub_DllField_0006D3FC(Unk_DllField_vtable_0010B094 *menu, s32 value)
{
    if (value != 0) {
        if (sub_DllField_00003BD8(&menu->Param()->m_60->m_1c->m_0->m_3418, 1) != 0) {
            sub_DllField_0006D594(menu, 0, 0xE5, 0);
            sub_DllField_0006D594(menu, 0, 0xEC, 0);
        } else {
            sub_DllField_0006D594(menu, 0, 0xEC, 1);
        }
        if (sub_DllField_00003BD8(&menu->Param()->m_60->m_1c->m_0->m_3418, 0) != 0) {
            sub_DllField_0006D594(menu, 0, 0xE7, 0);
            sub_DllField_0006D594(menu, 0, 0xEB, 0);
        } else {
            sub_DllField_0006D594(menu, 0, 0xEB, 1);
        }
        if (sub_DllField_00003BD8(&menu->Param()->m_60->m_1c->m_0->m_3418, 2) != 0) {
            sub_DllField_0006D594(menu, 0, 0xFA, 0);
            sub_DllField_0006D594(menu, 0, 0xFC, 0);
            return;
        }
        sub_DllField_0006D594(menu, 0, 0xFC, 1);
        return;
    }
    sub_DllField_0006D594(menu, 0, 0xEC, 0);
    sub_DllField_0006D594(menu, 0, 0xEB, 0);
    sub_DllField_0006D594(menu, 0, 0xFC, 0);
}
