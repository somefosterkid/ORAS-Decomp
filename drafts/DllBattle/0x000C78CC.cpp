//@flags: fpreg
//! DllBattle:0x000C78CC sub_DllBattle_000C78CC
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte sub_DllBattle_0004EC34(...);
extern "C" void * sub_DllBattle_00058C4C(...);
extern "C" void sub_DllBattle_0006D88C(...);
extern "C" int sub_DllBattle_0006FCC0(...);
extern "C" int sub_DllBattle_00071668(...);
extern "C" short sub_DllBattle_0007A934(...);
//! DllBattle:0x000C78CC sub_DllBattle_000C78CC
extern "C" void sub_DllBattle_000C78CC(undefined4 param_1,Unk_DllBattle_ObjOwner *param_2,int param_3)
{
    Unk_DllBattle_ObjOwner *param_2_c = param_2;
    byte bVar1;
    short sVar2;
    ushort uVar3;
    void *pvVar5;
    Unk_DllBattle_ObjOwner *pUVar6;
    u32 uVar7;
    ushort uVar8;
    byte abStack_30 [12];
    if (sub_DllBattle_00071668(2) == param_3) {
        if ((bVar1 = sub_DllBattle_0004EC34(param_2_c,param_3,abStack_30)) != 0) {
            uVar3 = 0;
            uVar8 = 0;
            uVar7 = 0;
            while (uVar7 < bVar1) {
                pvVar5 = sub_DllBattle_00058C4C(param_2_c,(uint)abStack_30[uVar7]);
                sVar2 = sub_DllBattle_0007A934(pvVar5,9);
                uVar3 = sVar2 + uVar3;
                sVar2 = sub_DllBattle_0007A934(pvVar5,0xb);
                uVar8 = sVar2 + uVar8;
                uVar7 = uVar7 + 1 & 0xff;
            }
            if (!(uVar3 >= uVar8)) {
                bVar1 = 1;
            } else {
                bVar1 = 3;
            }
            pUVar6 = (Unk_DllBattle_ObjOwner *)sub_DllBattle_0006FCC0(param_2_c->m_pad,0xd,param_3);
            uVar7 = *(uint *)pUVar6->m_pad;
            pUVar6[1].m_pad[0] = param_3;
            pUVar6->m_pad[4] = bVar1;
            Unk_DllBattle_ObjTable** p_table32 = &pUVar6[1].m_table;
            *(undefined1 *)((int)&(*p_table32) + 2) = 1;
            uint uVar7_t40 = uVar7;
            *(uint *)pUVar6->m_pad = uVar7_t40 | 0x800000;
            ((u8 *)&pUVar6[1].m_table)[3] = 1;
            sub_DllBattle_0006D88C(param_2_c, pUVar6);
        }
    }
    return;
}

