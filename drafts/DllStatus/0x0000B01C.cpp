//! DllStatus:0x0000B01C sub_DllStatus_0000B01C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllStatus_000006B0(u32 a, u32 b, u32 c);
extern undefined4 data_DllStatus_00010118[];
extern int data_DllStatus_00010100;
extern undefined4 data_DllStatus_00010000[];
extern "C" void sub_DllStatus_0000B01C(u8 *param_1)
{
    undefined4 uVar6;
    int iVar5 = ((int)&data_DllStatus_00010100);
    undefined4 * puVar3 = data_DllStatus_00010118;
    byte cVar1 = *(char *)(param_1 + 0x20);
    if (cVar1 == '\0') {
        {
            int iVar4 = *(int *)(param_1 + 0x44);
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0x30);
            uVar6 = data_DllStatus_00010000[0x37];
            *(undefined4 *)(iVar4 + 0x18) = data_DllStatus_00010000[0x36];
            *(undefined4 *)(iVar4 + 0x1c) = uVar6;
            uVar6 = data_DllStatus_00010000[0x39];
            *(undefined4 *)(iVar4 + 0x20) = data_DllStatus_00010000[0x38];
            *(undefined4 *)(iVar4 + 0x24) = uVar6;
            uVar6 = data_DllStatus_00010000[0x3b];
            *(undefined4 *)(iVar4 + 0x28) = data_DllStatus_00010000[0x3a];
            *(undefined4 *)(iVar4 + 0x2c) = uVar6;
            uVar6 = data_DllStatus_00010000[0x3d];
            *(undefined4 *)(iVar4 + 0x30) = data_DllStatus_00010000[0x3c];
            *(undefined4 *)(iVar4 + 0x34) = uVar6;
            return;
        }
    } else if (cVar1 == '\x01') {
        {
            iVar5 = *(int *)(param_1 + 0x74);
            *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x38);
            s32 h0 = iVar5 + 0xc;
            uVar6 = *(undefined4 *)(param_1 + 0x34);
            puVar3 = data_DllStatus_00010000;
            *(undefined4 *)(h0) = uVar6;
            uVar6 = puVar3[1];
            *(undefined4 *)(iVar5 + 0x18) = *puVar3;
            *(undefined4 *)(iVar5 + 0x1c) = uVar6;
            uVar6 = ((undefined4 *)&data_DllStatus_00010100)[1];
            *(undefined4 *)(iVar5 + 0x20) = *((undefined4 *)&data_DllStatus_00010100);
            *(undefined4 *)(iVar5 + 0x24) = uVar6;
            uVar6 = ((undefined4 *)&data_DllStatus_00010100)[3];
            *(undefined4 *)(iVar5 + 0x28) = ((undefined4 *)&data_DllStatus_00010100)[2];
            *(undefined4 *)(iVar5 + 0x2c) = uVar6;
            uVar6 = ((undefined4 *)&data_DllStatus_00010100)[5];
            *(undefined4 *)(iVar5 + 0x30) = ((undefined4 *)&data_DllStatus_00010100)[4];
            *(undefined4 *)(iVar5 + 0x34) = uVar6;
            return;
        }
    } else {
        {
            if (cVar1 != '\x02') {
                /* WARNING: Could not recover jumptable at 0x000006b0. Too many branches */
                /* WARNING: Treating indirect jump as call */
                sub_DllStatus_000006B0(0, 0, 0);
                return;
            }
            u8 *param_1_18 = param_1 + 0x18;
            iVar5 = *(int *)(param_1_18 + 0x5C);
            *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x3c);
            uVar6 = puVar3[1];
            {
                int sb0 = iVar5 + 0x18;
                *(undefined4 *)(sb0 + 0x0) = *puVar3;
                *(undefined4 *)(sb0 + 0x4) = uVar6;
            }
            uVar6 = ((undefined4 *)&data_DllStatus_00010100)[9];
            *(undefined4 *)(iVar5 + 0x20) = ((undefined4 *)&data_DllStatus_00010100)[8];
            *(undefined4 *)(iVar5 + 0x24) = uVar6;
            uVar6 = ((undefined4 *)&data_DllStatus_00010100)[0xb];
            *(undefined4 *)(iVar5 + 0x28) = ((undefined4 *)&data_DllStatus_00010100)[10];
            *(undefined4 *)(iVar5 + 0x2c) = uVar6;
            uVar6 = ((undefined4 *)&data_DllStatus_00010100)[0xd];
            *(undefined4 *)(iVar5 + 0x30) = ((undefined4 *)&data_DllStatus_00010100)[0xc];
            *(undefined4 *)(iVar5 + 0x34) = uVar6;
            return;
        }
    }
}

