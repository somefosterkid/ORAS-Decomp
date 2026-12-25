//@flags: fpreg
//! DllField:0x0007DC4C sub_DllField_0007DC4C
#include "types.h"
#include "DllField/Unk_DllField_this_0007DBA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_DllField_00141F38[];
extern "C" int sub_DllField_0009AB30(...);
//! DllField:0x0007DC4C sub_DllField_0007DC4C
extern "C" undefined4 sub_DllField_0007DC4C(Unk_DllField_this_0007DBA4 *param_1,u8 *param_2,byte param_3)
{
    int k90 = 1;
    u8*param_2_c = param_2;
    undefined4 uVar1;
    s32 iVar2;
    ushort *puVar3;
    uint uVar4;
    byte bVar5;
    uVar4 = (uint)param_1->m_80;
    uint uVar4_s = uVar4;
    int kHeld3 = 3;
    switch (uVar4) {
    case 0:
        bVar5 = 0;
        puVar3 = (ushort *)(param_2 + 0xe);
          param_1->m_82 = bVar5;
          break;
    case 1:
        puVar3 = (ushort *)(param_2 + 0x3e);
        param_1->m_82 = 1;
        break;
    case 2:
        bVar5 = 2;
        puVar3 = (ushort *)(param_2 + 0x6e);
          param_1->m_82 = bVar5;
          break;
    case 3:
        puVar3 = (ushort *)(param_2 + 0x7a);
        param_1->m_82 = kHeld3;
        break;
    case 4:
        bVar5 = 4;
        puVar3 = (ushort *)(param_2 + 0x8e);
        goto code_r0x0007dc10;
    case 5:
        puVar3 = (ushort *)(param_2 + 0xa2);
        param_1->m_82 = 5;
        break;
    case 6:
        puVar3 = (ushort *)(param_2 + 0xae);
        goto code_r0x0007dc48;
    case 7:
        puVar3 = (ushort *)(param_2 + 0xba);
code_r0x0007dc48:
        param_1->m_82 = 5;
        break;
    case 8:
        bVar5 = 6;
        puVar3 = (ushort *)(param_2 + 0xc6);
code_r0x0007dc10:
        param_1->m_82 = bVar5;
        break;
    default:
        puVar3 = (ushort *)0x0;
    }
    ushort * puVar3_in = puVar3;
    if (puVar3_in == (ushort *)0x0) {
        uVar1 = 0;
    } else {
        if (uVar4_s == 8) {
            param_1->m_74 = 5;
            param_1->m_6C = 5;
            param_1->m_70 = kHeld3;
        } else {
            bVar5 = *(byte *)(uVar4_s + data_DllField_00141F38);
            param_1->m_74 = k90;
            param_1->m_6C = k90;
            param_1->m_70 = (uint)bVar5;
        }
        iVar2 = sub_DllField_0009AB30(param_1,puVar3_in);
        uVar1 = 0;
        if (iVar2 != 0) {
            uVar1 = 1;
            param_1->m_8A = param_3;
        }
    }
    return uVar1;
}

