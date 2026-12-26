//! DllField:0x000092E0 sub_DllField_000092E0
#include "types.h"
#include "DllField/Unk_DllField_flow_00008E6C_A0.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
extern "C" u8 data_DllField_00001918[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_000005A0(undefined4 *);
extern "C" int sub_DllField_000005A8(int, int, int);
extern "C" int sub_DllField_00001918(...);
extern "C" int sub_DllField_000093B0(Unk_DllField_flow_00008E6C_A0 *);
static void sub_DllField_000092E0_body(Unk_DllField_flow_00008E6C_A0 *param_1, Unk_DllField_vtable_00107604 *param_2, undefined1 param_3, s32 k0) {
    u8 *table1 = data_DllField_00001918;
    Unk_DllField_flow_00008E6C_A0 *param_1_s = param_1;
    {
        int iVar1;
        uint uVar2;
        s32 iVar3;
        undefined4 uStack_28;
        undefined4 uStack_24;
        undefined4 uStack_20;
        undefined4 uStack_1c;
        if ((param_1->m_4 == 0) || (param_1_s->m_30 != 0)) {
            return;
        }
        s32 k0_in = k0;
        iVar3 = param_1_s->m_28;
        sub_DllField_000005A0(&uStack_28);
        uVar2 = 0;
        do {
            if (table1[iVar3 + uVar2] == (u8)0x0) {
                iVar1 = iVar3 + uVar2 * 0x20;
                *(uint *)(iVar1 + 0x10) = uVar2;
                *(undefined1 *)(iVar1 + 0x14) = k0_in;
                *(undefined1 *)(iVar1 + 0x15) = param_3;
                {
                    undefined4 *rt_0 = (undefined4 *)(iVar1 + 0x18);
                    rt_0[0] = uStack_28;
                    rt_0[1] = uStack_24;
                    rt_0[2] = uStack_20;
                    rt_0[3] = uStack_1c;
                }
                sub_DllField_000005A8(iVar3 + 0x18,iVar3 + 8,iVar1 + 0x4);
                table1[iVar3 + uVar2] = (u8)0x1;
                goto LAB_00009348;
            }
            uVar2 = uVar2 + 1;
        } while (uVar2 < 200);
    }
    sub_DllField_00000330(0, 0, 0);
LAB_00009348:
    sub_DllField_000093B0(param_1_s);
    return;
}

extern "C" void sub_DllField_000092E0(Unk_DllField_flow_00008E6C_A0 *param_1,Unk_DllField_vtable_00107604 *param_2, undefined1 param_3) {
    undefined1 param_3_c = param_3;
    sub_DllField_000092E0_body(param_1, param_2, param_3_c, 1);
}

