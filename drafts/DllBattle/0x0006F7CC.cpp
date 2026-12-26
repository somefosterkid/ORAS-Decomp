//@flags: fpreg
//! DllBattle:0x0006F7CC sub_DllBattle_0006F7CC
#include "types.h"
#include "DllBattle/Unk_DllBattle_0006F3F4.h"
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A4.h"
#include "Unk_main_vtable_005DF560.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_0002F430(Unk_DllBattle_flow_0002FF6C_A0 *, Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, Unk_DllBattle_flow_0002FF6C_A0 *, Unk_DllBattle_0006F3F4 *);
extern "C" uint sub_DllBattle_0002FDC0(Unk_DllBattle_flow_0002FF6C_A0 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, int, Unk_DllBattle_0006F3F4 *);
extern "C" undefined4 sub_DllBattle_00030680(Unk_DllBattle_flow_0002FF6C_A0 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A0 *, Unk_DllBattle_flow_0002FF6C_A4 *, int, Unk_DllBattle_0006F3F4 *);
extern "C" undefined4 sub_DllBattle_00030B64(Unk_DllBattle_flow_0002FF6C_A0 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, int, Unk_DllBattle_0006F3F4 *);
extern "C" uint sub_DllBattle_00030D48(Unk_DllBattle_flow_0002FF6C_A0 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A0 *, Unk_DllBattle_flow_0002FF6C_A4 *, int, Unk_DllBattle_0006F3F4 *);
extern "C" void sub_DllBattle_0006F5B4(Unk_DllBattle_Slots10 *);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" uint sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000716F0(Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBattle_00071748(int, int);
extern "C" void sub_DllBattle_0007180C(...);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" uint sub_DllBattle_0006F7CC(Unk_DllBattle_flow_0002FF6C_A0 *param_1,Unk_DllBattle_ActHost *param_2, Unk_main_vtable_005DF560 *param_3,Unk_DllBattle_flow_0002FF6C_A0 *param_4, Unk_DllBattle_flow_0002FF6C_A4 *param_5,Unk_DllBattle_0006F3F4 *param_6) {
    uint uVar1;
  Unk_DllBattle_ActHost * param_2_l = param_2;
    Unk_DllBattle_flow_0002FF6C_A4 * param_5_l = param_5;
    
    uint uVar5 = 0x1f;
    Unk_main_vtable_005DF560 * pUVar6 = (Unk_main_vtable_005DF560 *)(uint)*(byte *)(*(int *)((int)param_2_l->m_4 + 0x10) + 1);
    if ((*(uint *)param_5_l[1].m_pad1 & 1) == 0) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C ((Unk_main_vtable_005DF560 *)0x3,(Unk_main_vtable_005DF560 *)(uint)param_3->m_19);
        sub_DllBattle_0007180C ((Unk_main_vtable_005DF560 *)0x16,(Unk_main_vtable_005DF560 *)(uint)param_5_l->m_pad1[2] );
        sub_DllBattle_0007180C ((Unk_main_vtable_005DF560 *)0x12,(Unk_main_vtable_005DF560 *)(uint)param_5_l->m_0);
        sub_DllBattle_00071748(4,0x1f);
        sub_DllBattle_00071748(0x51,0);
        sub_DllBattle_000716F0((Unk_main_vtable_005DF560 *)param_2_l,(Unk_main_vtable_005DF560 *)0x2a);
        uVar5 = sub_DllBattle_00071668(4);
        uVar5 = uVar5 & 0xff;
        sub_DllBattle_000715CC();
    }
    sub_DllBattle_0006F5B4((Unk_DllBattle_Slots10 *)param_6);
    *(undefined1 *)((int)&param_2_l[1].m_4 + 3) = 10;
    if (pUVar6 == (Unk_main_vtable_005DF560 *)0x1) {
    uint xo_r3_00;
        uVar1 = sub_DllBattle_00030680 (param_1,(Unk_main_vtable_005DF560 *)param_2_l,param_3,param_4,param_5_l,uVar5, param_6);
        uVar1 = xo_r3_00;
    } else if (pUVar6 == (Unk_main_vtable_005DF560 *)0x2) {
    uint xo_r3_01;
        uVar1 = sub_DllBattle_00030D48 (param_1,(Unk_main_vtable_005DF560 *)param_2_l,param_3,param_4,param_5_l,uVar5, param_6);
        uVar5 = xo_r3_01;
    } else if ((pUVar6 == (Unk_main_vtable_005DF560 *)0x3) || (pUVar6 != (Unk_main_vtable_005DF560 *)(0x4))) {
    uint xo_r3;
        uVar1 = sub_DllBattle_00030B64 (param_1,(Unk_main_vtable_005DF560 *)param_2_l,param_3, (Unk_main_vtable_005DF560 *)param_4,param_5_l,uVar5,param_6);
        uVar5 = xo_r3;
    } else {
    uint xo_r3_02;
        uVar1 = sub_DllBattle_0002FDC0 (param_1,(Unk_main_vtable_005DF560 *)param_2_l,param_3, (Unk_main_vtable_005DF560 *)param_1,param_5_l,uVar5,param_6);
        uVar5 = xo_r3_02;
    }
    if (uVar1 != 1) {
    } else {
    int iVar4;
        if ((IsIndexValid(0, param_6->m_count)) && (param_6->m_arr[0] != 0)) {
    byte * pbVar3;
            uint uVar2 = (uint)*(byte *)(param_6->m_arr[0] + 0x19);
            iVar4 = *(int *)(param_2_l[1].m_padc + 0x1b4);
            if (iVar4 != 0) {
                uVar5 = *(uint *)(param_2_l->m_padc + 0x4 - 0xc + 0x1084 * 0);
            }
            if (iVar4 == 0 || uVar5 <= uVar2) {
                pbVar3 = param_2_l->m_padc + 0x8 - 0xc;
            } else {
                pbVar3 = (byte *)(uVar2 + iVar4);
            }
            *(byte *)((int)&param_2_l[1].m_4 + 3) = *pbVar3;
        }
        iVar4 = sub_DllBattle_0002F430(param_1,param_2_l,pUVar6,param_3,param_5_l,param_4,param_6);
        if (iVar4 == 0) {
            uVar1 = 0;
        }
    }
    return uVar1;
}

