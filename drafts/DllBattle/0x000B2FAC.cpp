//! DllBattle:0x000B2FAC sub_DllBattle_000B2FAC
#include "types.h"
#include "DllBattle/BattleCallArg.h"
#include "DllBattle/BattleMsgWork.h"
#include "DllBattle/Unk_00051210.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/BtlSmallObjs.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_00050160(...);
extern "C" ushort sub_DllBattle_000501B4(Unk_DllBattle_PokeParam *);
extern "C" byte sub_DllBattle_000510C0(...);
extern "C" int sub_DllBattle_000511D8(...);
extern "C" int sub_DllBattle_00051210(Unk_00051210 *, int, int);
extern "C" uint sub_DllBattle_00056714(...);
extern "C" Unk_DllBattle_PokeParam * sub_DllBattle_00058C4C(...);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_0005ADD4(Unk_DllBattle_PokeParam *, int);
extern "C" void sub_DllBattle_0006D88C(Unk_main_vtable_005DF560 *, BattleMsgWork *);
extern "C" BattleMsgWork *sub_DllBattle_0006FCC0(Unk_main_vtable_005DF560 *, int, Unk_main_vtable_005DF560 *);
//! DllBattle:0x000B2FAC sub_DllBattle_000B2FAC
extern "C" undefined4 sub_DllBattle_000B2FAC(u8 *param_1,Unk_main_vtable_005DF560 *param_2,Unk_main_vtable_005DF560 *param_3, BattleCallArg *param_4,int param_5)
{
    uint h7;
    u8 * h3 = param_1;
    Unk_main_vtable_005DF560*param_3_c = param_3;
    int param_5_c = param_5;
    Unk_main_vtable_005DF560 *param_2_c = param_2;
    byte bVar1;
    byte bVar2;
    ushort uVar3;
    Unk_DllBattle_PokeParam *t;
    Unk_DllBattle_PokeParam *t_c;
    Unk_DllBattle_PokeParam *a0;
    uint uVar4;
    uint uVar5;
    uint i;
    Unk_DllBattle_PokeParam *t_00;
    BattleMsgWork *xo_r0;
    Unk_main_vtable_005DF560 *pUVar6;
    Unk_DllBattle_ObjOwner * h6 = (Unk_DllBattle_ObjOwner *)param_2_c;
    t = sub_DllBattle_00058C4C((Unk_DllBattle_ObjOwner *)param_2_c,(uint)param_3_c);
    t_c = t;
    a0 = (Unk_DllBattle_PokeParam *)(sub_DllBattle_00058C4C(h6,(uint)param_3_c));
    uVar3 = sub_DllBattle_000501B4(a0);
    uVar4 = sub_DllBattle_00050160((Unk_DllBattle_PokeParam *)a0,(uint)uVar3);
    if ((uVar4 != 4) && (uVar5 = sub_DllBattle_00056714((Unk_DllBattle_PokeParam *)a0,uVar4), uVar5 == 0)) {
LAB_000b29f8:
        Unk_main_vtable_005DF560 * h8 = param_2_c;
        xo_r0 = sub_DllBattle_0006FCC0(h8,8,param_3_c);
        bVar1 = xo_r0->m_06[1];
        BattleMsgWork * xo_r0_in = xo_r0;
        u8 * h0 = xo_r0_in->m_06;
        xo_r0_in->m_05 = (byte)param_3_c;
        h7 = uVar4;
        xo_r0_in->m_06[0] = h7;
        xo_r0_in->m_04 = 10;
        xo_r0_in->m_06[1] = bVar1 | 1;
        sub_DllBattle_00051210((Unk_00051210 *)(h0 + 2),2,0x395);
        Unk_main_vtable_005DF560 * h2 = param_3_c;
        int r_ = sub_DllBattle_000511D8((int)(xo_r0_in->m_06 + 2),h2);
        uint h4 = (uint)*(ushort *)(h3 + 0x38);
        int k30 = 2;
        BattleMsgWork * h5 = xo_r0_in;
        sub_DllBattle_000511D8 ((int)(h5->m_06 + k30), (Unk_main_vtable_005DF560 *)h4, (u8)r_, h2);
        pUVar6 = (Unk_main_vtable_005DF560 *)sub_DllBattle_0005ADD4(t_c, r_);
        sub_DllBattle_000511D8((int)(h5->m_06 + 2),pUVar6);
        sub_DllBattle_0006D88C(h8,h5);
        return 1;
    }
    t_00 = sub_DllBattle_00058C4C(h6,(uint)param_3_c);
    bVar1 = t_00->GetMoveCount();
    for (i = 0; i < bVar1; i = i + 1) {
        uVar5 = sub_DllBattle_00056714(t_00,i & 0xff);
        if (uVar5 == 0) {
            if ((uVar4 = i & 0xff) != 4) {
                goto LAB_000b29f8;
            }
            break;
        }
    }
    if (param_5_c != 0) {
        Unk_DllBattle_PokeParam * h1 = t_c;
        bVar1 = h1->GetMoveCount();
        for (i = 0; i < bVar1; i = i + 1) {
            bVar2 = sub_DllBattle_000510C0((Unk_DllBattle_Range14 *)t_c,i & 0xff);
            if (bVar2 != 0) {
                uVar4 = i & 0xff;
                if (uVar4 == 4) {
                    return 0;
                }
                goto LAB_000b29f8;
            }
        }
    }
    return 0;
}
