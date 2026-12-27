//! DllBattle:0x00025700 sub_DllBattle_00025700
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_0001F114_A1.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000830(...);
extern "C" short sub_DllBattle_00065250(...);
extern "C" void sub_DllBattle_000653C0(Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0001F114_A1 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" undefined4 sub_DllBattle_0006872C(...);
extern "C" uint sub_DllBattle_0007A934(Unk_main_vtable_005DF560 *, int);
static __forceinline bool IsDead(Unk_main_vtable_005DF560 *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00025700(Unk_main_vtable_005DF560 *param_1,Unk_DllBattle_flow_0001F114_A1 *param_2, Unk_main_vtable_005DF560 *param_3,Unk_main_vtable_005DF560 *param_4,undefined4 param_5, int param_6)
{
    Unk_DllBattle_flow_0001F114_A1 * h14 = param_2;
    int h8 = param_6;
    int h10 = param_6;
    h14 = h14;
    Unk_main_vtable_005DF560 * h2 = param_4;
    Unk_DllBattle_flow_0001F114_A1 * h1 = h14;
    short sVar1;
    int iVar2;
    uint uVar3;
    { int rc = sub_DllBattle_00000830(h1->m_0); iVar2 = rc; }
    const int kHeld0 = 0;
    switch (iVar2) {
    case 7:
        {
            h1 = param_2;
            sub_DllBattle_000653C0(param_1,h1,param_3,param_3);
            return;
            break;
        }
    case 6:
        {
            if (h10 == kHeld0) {
                Unk_main_vtable_005DF560 * h5 = param_4;
                sub_DllBattle_000653C0(param_1,param_2,param_3,h5);
                return;
            }
            break;
        }
    case 4:
        int h11 = h8;
        int h4 = h11;
        {
            Unk_main_vtable_005DF560 * h3 = param_3;
            Unk_DllBattle_flow_0001F114_A1 * h15 = param_2;
            Unk_main_vtable_005DF560 * h13 = h3;
            if (h4 == kHeld0) {
                Unk_main_vtable_005DF560 * h16 = param_3;
                Unk_main_vtable_005DF560 *apUStack_24 [2];
                Unk_DllBattle_flow_0001F114_A1 * h7 = h15;
                Unk_main_vtable_005DF560 * h9 = param_1;
                { short rc = sub_DllBattle_00065250 (h9,(Unk_main_vtable_005DF560 *)(uint)h7->m_0,h16,h2, apUStack_24); sVar1 = rc; }
                if (((int)sVar1 != kHeld0) && (!IsDead(param_1))) {
                    Unk_main_vtable_005DF560 * h0 = h9;
                    h8 = (int)sVar1;
                    sub_DllBattle_0006872C (h0,h13,h0,(Unk_main_vtable_005DF560 *)(uint)param_2->m_0,h8 ,apUStack_24[0]);
                }
            }
            break;
        }
    }
    return;
}

