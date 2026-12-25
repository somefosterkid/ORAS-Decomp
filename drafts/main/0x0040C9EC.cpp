//@flags: fpregO2
//! 0x0040C9EC sub_main_0040C9EC
#include "types.h"
#include "main/Unk_main_flow_0056B0C4_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00410694(...);
extern "C" void sub_main_00410C78(undefined1 *);
extern "C" void sub_main_0056B3D8(Unk_main_flow_0056B0C4_A0 *);
static __forceinline void Shrink(Unk_main_flow_0056B0C4_A0 *list, const s32 &value) {
    list->m_c = value;
    sub_main_0056B3D8(list);
}
//! 0x0040C9EC sub_main_0040C9EC
extern "C" void sub_main_0040C9EC(u8 *param_1)
{
    uint uVar2;
    undefined1 auStack_18 [8];
    if (*(char *)(param_1 + 4) != '\0') {
        Unk_main_flow_0056B0C4_A0 *sb0 = (Unk_main_flow_0056B0C4_A0 *)(param_1 + 0x98);
        u32 zero = 0;
        sub_main_00410C78(auStack_18);
        if (zero < (u32)((sb0->m_14 - sb0->m_10) >> 3)) {
            int k72 = 8;
            sb0->m_14 = sb0->m_14 - ((sb0->m_14 - sb0->m_10) >> 3) * k72;
            sub_main_0056B3D8(sb0);
        }
        Shrink((Unk_main_flow_0056B0C4_A0 *)(param_1 + 0x98), 0);
        uVar2 = 0;
        do {
            sub_main_00410694(param_1 + (uVar2 & 0xff) * 0x48 + 8);
            uVar2 = uVar2 + 1;
        } while ((int)uVar2 < 2);
        *(undefined1 *)(param_1 + 4) = 0;
    }
    return;
}
