//! DllField:0x0006D5C0 sub_DllField_0006D5C0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_00003BE0.h"
#include "DllField/sub_DllField_0006D594.h"

static void sub_DllField_0006D5C0_body(Unk_DllField_vtable_0010B094 *menu, s32 value, s32 k0, s32 k1)
{
    if ((value != 2) && (menu->m_dc != 0)) {
        sub_DllField_00003BE0(menu->m_dc);
    }
    k0 = 8;
    if (sub_DllField_000016F0(menu->m_70, k0) != 0) {
        sub_DllField_00003990(menu->m_70, k0);
    }
    k1 = 9;
    if (sub_DllField_000016F0(menu->m_70, k1) != 0) {
        sub_DllField_00003990(menu->m_70, k1);
    }
    sub_DllField_0006D594(menu, 2, 0x86, 0);
    sub_DllField_0006D594(menu, 2, 0x82, 0);
}
extern "C" void sub_DllField_0006D5C0(Unk_DllField_vtable_0010B094 *menu, s32 value)
{
    sub_DllField_0006D5C0_body(menu, value, 0, 0);
}
