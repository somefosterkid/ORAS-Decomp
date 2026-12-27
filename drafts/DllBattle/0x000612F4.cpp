//! DllBattle:0x000612F4 sub_DllBattle_000612F4
#include "types.h"
#include "DllBattle/Unk_000D2338.h"
#include "DllBattle/Unk_DllBattle_flow_00036BAC_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0004D58C_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_00000828(int, int);
extern "C" undefined4 *sub_DllBattle_0005F938(...);
extern "C" bool sub_DllBattle_00063DCC(undefined4 *);
extern "C" byte sub_DllBattle_000D2338(...);
extern "C" bool sub_DllBattle_000D2A3C(...);
static inline void Part__DllBattle_000612F4_body_r(Unk_DllBattle_flow_0004D58C_A0 * param_2_c, s32 k0_s) {
    param_2_c->m_pad0[9] = k0_s;
    param_2_c->m_pad0[10] = k0_s;
    param_2_c->m_pad0[0xb] = k0_s;
}
static inline void Part__DllBattle_000612F4_body(Unk_DllBattle_flow_00036BAC_A0 *param_1, Unk_DllBattle_flow_0004D58C_A0 *param_2_c, byte bVar3, undefined4 *xo_r0) {
    if (param_2_c->m_pad0[9] != 0) {
        bVar3 = (**(code **)(**(int **)(param_1->m_pad0 + 0x38) + 200))(*(int **)(param_1->m_pad0 + 0x38));
        param_2_c->m_pad0[9] = bVar3;
    }
    *(undefined4 **)(param_2_c->m_pad0 + 4) = xo_r0;
}
static void sub_DllBattle_000612F4_body(Unk_DllBattle_flow_00036BAC_A0 *param_1, Unk_DllBattle_flow_0004D58C_A0 *param_2, s32 k0) {
    s32 k0_s = k0;
    byte bVar1;
    bool bVar2;
    byte bVar3;
    undefined4 *self;
    undefined4 uVar4;
    undefined4 *xo_r0;
    uint uVar6;
    int iVar7;
    self = sub_DllBattle_0005F938(param_1,(uint)param_1->m_78);
    uVar4 = *self;
    bVar3 = param_1->m_pad3[0];
    uVar6 = 0;
    bool found = false;
    do {
        byte *pbVar5;
        if (6 <= uVar6) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        pbVar5 = param_1->m_pad0 + uVar6 * 5 + 8;
        bVar1 = *pbVar5;
        if (bVar1 != 0) {
            pbVar5 = (byte *)(uint)param_1->m_pad0[uVar6 * 5 + 9];
        }
        if (bVar1 == 0 && pbVar5 == (byte *)(uint)bVar3) {
            goto LAB_00061d88;
        }
        uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 6);
    if (!found) {
        sub_DllBattle_000003A8(0, 0, 0);
LAB_00061d88:;
        uVar6 = 0;
    }
    xo_r0 = sub_DllBattle_0005F938(param_1,uVar6);
    iVar7 = *(int *)(param_1->m_pad0 + 0x38);
    bVar3 = param_1->m_78;
    if (*(int *)(iVar7 + 0x770) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    } else {
        uVar6 = 0;
        while ((int)uVar6 < (int)(uint)*(byte *)(*(int *)(iVar7 + 0x770) + 0x19)) {
            bVar1 = sub_DllBattle_000D2338(*(Unk_000D2338 **)(iVar7 + 0x770),uVar6 & 0xff);
            if (bVar1 == bVar3) {
                param_2->m_pad0[8] = 6;
                param_2->m_pad0[9] = k0;
                param_2->m_pad0[10] = k0_s;
                param_2->m_pad0[0xb] = k0_s;
                goto LAB_00061f14;
            }
            uVar6 = uVar6 + 1;
        }
    }
    iVar7 = sub_DllBattle_00000828(uVar4,2);
    if (iVar7 != 0) {
        param_2->m_pad0[8] = 3;
        param_2->m_pad0[9] = 0;
        param_2->m_pad0[10] = 0;
        param_2->m_pad0[0xb] = 0;
    } else {
        bVar3 = param_1->m_78;
        if (6 <= bVar3) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (param_1->m_pad0[(uint)bVar3 * 5 + 8] == 1) {
            param_2->m_pad0[8] = 4;
            param_2->m_pad0[9] = 0;
            param_2->m_pad0[10] = k0_s;
            param_2->m_pad0[0xb] = k0_s;
        } else {
            bVar2 = sub_DllBattle_00063DCC(self);
            if (bVar2) {
                param_2->m_pad0[8] = 2;
                Part__DllBattle_000612F4_body_r(param_2, k0_s);
            } else {
                bVar2 = sub_DllBattle_000D2A3C ((Unk_DllBattle_flow_0004D58C_A0 *)param_1,(uint)param_1->m_78);
                if (bVar2) {
                    param_2->m_pad0[8] = k0_s;
                    Part__DllBattle_000612F4_body_r(param_2, k0_s);
                } else if (param_1->m_pad0[0x40] == 0) {
                    param_2->m_pad0[8] = 5;
                    Part__DllBattle_000612F4_body_r(param_2, k0_s);
                } else {
                    param_2->m_pad0[8] = 0;
                    Part__DllBattle_000612F4_body_r(param_2, k0_s);
                }
            }
        }
    }
LAB_00061f14:;
    Part__DllBattle_000612F4_body(param_1, param_2, bVar3, xo_r0);
    *(undefined4 **)param_2->m_pad0 = self;
    param_2->m_pad0[0xc] = param_1->m_74;
    return;
}

extern "C" void sub_DllBattle_000612F4(Unk_DllBattle_flow_00036BAC_A0 *param_1,Unk_DllBattle_flow_0004D58C_A0 *param_2) {
    sub_DllBattle_000612F4_body(param_1, param_2, 1);
}
