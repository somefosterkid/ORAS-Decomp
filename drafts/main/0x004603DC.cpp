//@flags: fpreg
//! 0x004603DC sub_main_004603DC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/Unk_main_flow_00100218_A0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u8 *_Z12sub_00100218PKvS0_j(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *);
static inline void Part_sub_main_004603DC(u8 *param_1, undefined8 uVar5, u8 *iVar4_p_s) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4_p_s,(int)((ulonglong)uVar5 >> 0x20), param_1);
    return;
}
extern "C" void sub_main_004603DC(u8 *param_1,Unk_main_flow_00100218_A0 *param_2,Unk_main_flow_00100218_A0 *param_3, Unk_main_vtable_005D79E8 *param_4)
{
    u8 *iVar1;
    Unk_main_vtable_005DAE24 *xo_r3;
    Unk_main_vtable_005DAE24 *pUVar2;
    Unk_main_vtable_005DAE24 *xo_r3_05;
    uint uVar3;
    int iVar4;
    u8 *iVar4_p;
    undefined8 uVar5;
    iVar4_p = param_1 + 0x304;
    u8 *iVar4_p_s = iVar4_p;
    sub_main_00160294(iVar4_p, param_2);
    if (*(char *)(param_1 + 0x311) != '\0') {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4_p_s);
        return;
    }
    uVar3 = 0;
    iVar1 = _Z12sub_00100218PKvS0_j(param_3,(Unk_DllField_vtable_00107604 *)(param_1 + 8),0x12);
    if ((iVar1 != 0) || (iVar1 = _Z12sub_00100218PKvS0_j(param_2,(Unk_DllField_vtable_00107604 *)(param_1 + 0x1a),0x81) , pUVar2 = xo_r3, iVar1 != 0)) {
        iVar1 = _Z12sub_00100218PKvS0_j(param_3,(Unk_DllField_vtable_00107604 *)(param_1 + 0xa0),0x12);
        if (iVar1 == 0) {
            Unk_main_vtable_005DAE24 *xo_r3_00;
            iVar1 = _Z12sub_00100218PKvS0_j(param_2,(Unk_DllField_vtable_00107604 *)(param_1 + 0xb2),0x81) ;
            uVar3 = (uint)(iVar1 == 0);
            pUVar2 = xo_r3_00;
            if (iVar1 == 0) {
                goto LAB_00460338;
            }
        }
        iVar1 = _Z12sub_00100218PKvS0_j(param_3,(Unk_DllField_vtable_00107604 *)(param_1 + 0x138),0x12);
        if ((iVar1 == 0) && (iVar1 = _Z12sub_00100218PKvS0_j (param_2,(Unk_DllField_vtable_00107604 *)(param_1 + 0x14a),0x81), iVar1 == 0)) {
            Unk_main_vtable_005DAE24 *xo_r3_01;
            uVar3 = 2;
            pUVar2 = xo_r3_01;
        } else {
            iVar1 = _Z12sub_00100218PKvS0_j (param_3,(Unk_DllField_vtable_00107604 *)(param_1 + 0x1d0),0x12);
            if ((iVar1 == 0) && (iVar1 = _Z12sub_00100218PKvS0_j (param_2,(Unk_DllField_vtable_00107604 *)(param_1 + 0x1e2),0x81), iVar1 == 0)) {
                Unk_main_vtable_005DAE24 *xo_r3_02;
                uVar3 = 3;
                pUVar2 = xo_r3_02;
            } else {
                Unk_main_vtable_005DAE24 *xo_r3_04;
                Unk_main_vtable_005DAE24 *xo_r3_03;
                pUVar2 = xo_r3_03;
                iVar1 = _Z12sub_00100218PKvS0_j (param_3,(Unk_DllField_vtable_00107604 *)(param_1 + 0x268),0x12);
                if ((iVar1 == 0) && (iVar1 = _Z12sub_00100218PKvS0_j (param_2,(Unk_DllField_vtable_00107604 *)(param_1 + 0x27a),0x81), pUVar2 = xo_r3_04, iVar1 == 0)) {
                    goto LAB_00460390;
                }
            }
        }
    }
LAB_00460338:;
    do {
        iVar1 = param_1 + uVar3 * 0x98;
        Unk_main_vtable_005DAC48 * arg1_1 = (Unk_main_vtable_005DAC48 *)(iVar1 + 0xb2);
        {
            u8 *sb0 = iVar1 + 0xA0;
            {
                undefined4 *rt_0 = (undefined4 *)(iVar1 + 8);
                u8 * h1 = sb0 + 0x4;
                rt_0[0] = *(undefined4 *)(sb0 + 0x0);
                rt_0[1] = *(undefined4 *)(h1);
            }
            {
                undefined4 *rt_2 = (undefined4 *)(iVar1 + 0x10);
                rt_2[0] = *(undefined4 *)(sb0 + 0x8);
                rt_2[1] = *(undefined4 *)(sb0 + 0xC);
            }
            *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)(sb0 + 0x10);
        }
        sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(iVar1 + 0x1a), arg1_1,(Unk_main_vtable_005DDC08 *)0x81);
        uVar3 = uVar3 + 1;
        *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(iVar1 + 0x134);
        pUVar2 = xo_r3_05;
    } while (uVar3 < 4);
LAB_00460390:;
    Unk_main_vtable_005DAE24 * h2 = (Unk_main_vtable_005DAE24 *)(param_1 + 0x27a);
    u8 *param_1_200 = param_1 + 0x200;
    *(uint *)(param_1_200 + 0x68) = param_3->m_0;
    {
        u8 *sb0 = param_1 + 0x268;
        *(uint *)(sb0 + 0x4) = param_3->m_4;
        *(uint *)(sb0 + 0x8) = param_3->m_8;
        *(uint *)(sb0 + 0xC) = param_3->m_c;
        *(ushort *)(sb0 + 0x10) = param_3->m_10;
    }
    uVar5 = sub_main_00300CDC(h2, (Unk_main_vtable_005DAC48 *)param_2, (Unk_main_vtable_005DDC08 *)0x81);
    u32 h3 = *(uint *)(param_1 + 0x300) | (uint)param_4;
    uint * h0 = (uint *)(param_1 + 0x300);
    *(Unk_main_vtable_005D79E8 **)(param_1 + 0x2fc) = param_4;
    *h0 = h3;
    Part_sub_main_004603DC(param_1, uVar5, iVar4_p_s);
}

