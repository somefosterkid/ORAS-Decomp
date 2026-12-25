//! DllField:0x0000B8C0 sub_DllField_0000B8C0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "nw_ut_LinkIter.h"
#include "Unk_Key16_0016BD7C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000006D8(const void* a, const void* b);
//! DllField:0x0000B8C0 sub_DllField_0000B8C0
extern "C" void sub_DllField_0000B8C0(Unk_main_vtable_005D66D0 *param_1,const void *param_2)
{
    int iVar1;
    int iVar1_c;
    undefined4 *puVar2;
    undefined4 *puVar5;
    undefined4 uStack_20[4];
    puVar5 = &param_1->m_3920;
    puVar2 = (undefined4 *)puVar5[1];
    if (nw::ut::LinkIter<void *>((void **)puVar2) == nw::ut::LinkIter<void *>(&param_1->m_3924)) {
        return;
    }
    do {
        if ((puVar2[-4] & 0x40000) != 0) {
            const Unk_Key16_0016BD7C *src = (const Unk_Key16_0016BD7C *)&puVar2[-0x10];
            Unk_Key16_0016BD7C key;
            key.m_0 = src->m_0; key.m_4 = src->m_4; key.m_8 = src->m_8;
            iVar1 = sub_DllField_000006D8(param_2,&key);
            if (iVar1 != 0) {
                puVar2[-4] = puVar2[-4] | 0x2000;
                return;
            }
        }
        puVar2 = (undefined4 *)*puVar2;
    } while (nw::ut::LinkIter<void *>((void **)puVar2) != nw::ut::LinkIter<void *>((void **)(puVar5 + 1)));
    return;
}
