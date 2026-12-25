//@flags: fpreg
extern char data_DllBattle_000D8D90[];
//! DllBattle:0x00095544 sub_DllBattle_00095544
#include "types.h"
#include "DllBattle/Unk_DllBattle_00057D1C.h"
#include "DllBattle/BtlApp9D56C.h"
#include "DllBattle/Unk_DllBattle_flow_000580AC_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000958(...);
extern "C" uint sub_DllBattle_00000B70(int, int, undefined4 *, int, int, int);
extern "C" int sub_DllBattle_00000B78(...);
extern "C" int sub_DllBattle_00000BA0(undefined4 *);
extern "C" int sub_DllBattle_000015F8(...);
extern "C" int sub_DllBattle_000016E8(...);
extern "C" uint sub_DllBattle_000018B0(int, int, int, u32, int, const void *, u32, u32, const void *, u32, u32, u32);
extern const char data_DllBattle_00104CE4[];
extern "C" uint sub_DllBattle_00001CA0(int, int, int, int, int);
extern "C" void sub_DllBattle_000576A0(Unk_DllBattle_flow_000580AC_A0 *, undefined4 param_2);
extern "C" int sub_DllBattle_00057D1C(Unk_DllBattle_00057D1C *);
extern "C" void sub_DllBattle_00095544(Unk_DllBattle_flow_000580AC_A0 *param_1,int param_2)
{
    Unk_DllBattle_flow_000580AC_A0 *param_1_s = param_1;
    uint uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    int iVar2_s;
    iVar4 = param_1->m_c;
    iVar2 = param_1->m_18;
    iVar3 = param_1->m_1c;
    if (param_2 == 0) {
        Unk_DllBattle_ArcLocal9D56C arc;
        sub_DllBattle_00000958(&arc,iVar4,5,1);
        uVar1 = sub_DllBattle_00000B70(iVar3,iVar2,arc.unk_0,0,1,0xb);
        param_1->m_114 = uVar1;
        sub_DllBattle_00000BA0(arc.unk_0);
    } else {
        uVar1 = sub_DllBattle_00001CA0(iVar3,iVar2,param_2,1,0xb);
        param_1->m_114 = uVar1;
        param_1->m_108 = param_2;
    }
    sub_DllBattle_00000B78(iVar3,param_1->m_114,0x10000);
    sub_DllBattle_000576A0(param_1,param_1->m_114);
    sub_DllBattle_00057D1C((Unk_DllBattle_00057D1C *)param_1);
        const void *e = data_DllBattle_00104CE4;
        u32 c = 0x12;
        u32 d = 0x2c;
    uVar1 = sub_DllBattle_000018B0(iVar3,iVar2,iVar2,param_1->m_114,0x15,data_DllBattle_000D8D90,c,d,e,0,0,0);
    param_1_s->m_110 = uVar1;
    if (param_1_s->m_20 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar2_s = (**(code **)(*(int *)param_1_s->m_20 + 0x38))((int *)param_1_s->m_20);
    if (iVar2_s != 0) {
        sub_DllBattle_000015F8(param_1_s->m_pad0 + 4,param_1_s->m_110,100);
    }
    sub_DllBattle_000016E8(param_1_s->m_pad0 + 4,param_1_s->m_110,0xb,1,1);
    return;
}
