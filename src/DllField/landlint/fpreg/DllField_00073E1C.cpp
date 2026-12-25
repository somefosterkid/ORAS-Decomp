//@flags: fpreg
//! DllField:0x00073E1C sub_DllField_00073E1C
#include "types.h"
#include "DllField/sub_DllField_00073E1C.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/sub_DllField_00001030.h"
#include "DllField/sub_DllField_000012A8.h"
#include "DllField/sub_DllField_000012B0.h"

extern "C" void sub_DllField_00073E1C(Unk_DllField_vtable_0010A998 *menu, s32 a1, s32 a2, s32 a3, u32 value, s32 digits, s32 a6, s32 a7, s32 a8)
{
    Unk_main_vtable_005DE3BC auStack_48(0x80, menu->m_4->m_4);
    {
        Unk_main_vtable_005DE3BC auStack_38(0x80, menu->m_4->m_4);
        sub_DllField_000002B8(menu->m_c4, a3, &auStack_38);
        sub_DllField_00001030(menu->m_d0, a6, value, digits, a7, a8);
        sub_DllField_00001238(menu->m_d0, &auStack_48, &auStack_38);
        sub_DllField_000012B0(sub_DllField_000012A8(menu->m_98[a1].m_0, a2), &auStack_48, -1);
    }
}
