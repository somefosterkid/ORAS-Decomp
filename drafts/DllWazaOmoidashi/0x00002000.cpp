//! DllWazaOmoidashi:0x00002000 sub_DllWazaOmoidashi_00002000
#include "types.h"
#include <string.h>
#include "DllWazaOmoidashi/Unk_WazaOmoidashiList.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_DllWazaOmoidashi_00006430;
extern u8 data_DllWazaOmoidashi_00006400[];

// 12-byte word triple copied as one record (ldm/stm)
struct WazaWords3 { u32 w0; u32 w1; u32 w2; };

//! DllWazaOmoidashi:0x00002000 sub_DllWazaOmoidashi_00002000
extern "C" void sub_DllWazaOmoidashi_00002000(u8 *param_1,u8 *param_2,uint param_3)
{
    int iVar1;
    undefined4 uStack_7c [5];
    undefined4 uStack_68 [22];
    sub_DllWazaOmoidashi_000002F8(uStack_68,&data_DllWazaOmoidashi_00006430,0x54);
    uStack_68[0] = (u32)((Unk_WazaOmoidashiWork *) (reinterpret_cast<Unk_WazaOmoidashiWork *>(param_2)))->m_4;
    uStack_68[1] = sub_DllWazaOmoidashi_00000300(param_1, 0);
    uStack_68[17] = (undefined4)(param_1 + 0x74);
    uStack_68[4] = param_3;
    uStack_68[19] = *(undefined4 *)(param_1 + 0x18);
    uStack_68[20] = *(undefined4 *)(param_1 + 0xa8);
    iVar1 = (int)sub_DllWazaOmoidashi_000001B0(0xe0,((Unk_WazaOmoidashiWork *) (reinterpret_cast<Unk_WazaOmoidashiWork *>(param_2)))->m_4);
    if (iVar1) {
        iVar1 = (int)sub_DllWazaOmoidashi_00000308((void *)iVar1,(Unk_WazaOmoidashiWindowParam *)uStack_68,0);
    }
    {
        int *at_0 = (int *)(param_1 + 0x98);
        *at_0 = iVar1;
    }
    undefined4 w90 = *(undefined4 *)(data_DllWazaOmoidashi_00006400 + 0x90);
    *reinterpret_cast<WazaWords3 *>(uStack_7c) = *reinterpret_cast<const WazaWords3 *>(data_DllWazaOmoidashi_00006400 + 0x84);
    uStack_7c[3] = w90;
    uStack_7c[4] = uStack_68[4];
    if (uStack_7c[4] < uStack_68[5]) {
        uStack_7c[4] = 0;
    } else {
        uStack_7c[4] -= uStack_68[5];
    }
    iVar1 = (int)sub_DllWazaOmoidashi_000001B0(0x30,((Unk_WazaOmoidashiWork *) (reinterpret_cast<Unk_WazaOmoidashiWork *>(param_2)))->m_4);
    if (iVar1 != 0) {
        iVar1 = (int)sub_DllWazaOmoidashi_00000310 ((void *)iVar1,((Unk_WazaOmoidashiWork *) (reinterpret_cast<Unk_WazaOmoidashiWork *>(param_2)))->m_4,*(undefined4 *)(param_1 + 0x58),(Unk_WazaOmoidashiListParam *)uStack_7c ,0,0,0);
    }
    *(int *)(param_1 + 0x9c) = iVar1;
    sub_DllWazaOmoidashi_00000318((Unk_WazaOmoidashiList *)iVar1,0);
    *(undefined1 *)(param_1 + 0xb0) = 1;
    if (uStack_7c[4] == 0) {
        *(undefined1 *)(param_1 + 0xb0) = 0;
        sub_DllWazaOmoidashi_00000320(*(Unk_WazaOmoidashiList **)(param_1 + 0x9c),0);
    }
    return;
}
