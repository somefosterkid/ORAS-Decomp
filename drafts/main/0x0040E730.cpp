//@flags: fpreg
//! 0x0040E730 sub_main_0040E730
#include "types.h"
#include "main/Unk_main_flow_0040B618_A8.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DF740.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_004E5FAC_Arg0.h"
#include "main/Unk_sub_004E6AF0_Arg0.h"
#include "main/Unk_sub_004E6D38_Arg0.h"
#include "main/Unk_sub_004E6D38_Arg1.h"
#include "Unk_Rec24_004128C4.h"
extern u8 data_0062F264;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte *sub_main_0040B000(void);
extern "C" void sub_main_0040F2E4(...);
extern "C" void sub_main_00410E9C(void);
extern "C" void sub_main_00410EB8(undefined4 *, Unk_sub_004E6D38_Arg1 *);
extern "C" undefined4 sub_main_00411D40(Unk_main_vtable_005DD974 *, Unk_main_vtable_005E1930 *);
extern "C" void sub_main_004128C4(undefined1 *, Unk_main_vtable_005DD974 *, int *, int, int);
extern "C" int sub_main_00412D6C(int, int, Unk_main_vtable_005DD974 *, int, ushort *, int);
extern "C" int sub_main_00414050(int, int, Unk_main_vtable_005DD974 *, Unk_main_flow_0040B618_A8 *, int);
extern "C" bool sub_main_00417988(...);
extern "C" Unk_main_vtable_005DF740 *sub_main_004E5FAC(Unk_sub_004E5FAC_Arg0 *, int);
extern "C" undefined4 *sub_main_004E5FE0(byte *);
extern "C" Unk_main_vtable_005DE60C *sub_main_004E600C(Unk_main_vtable_005DF740 *);
extern "C" undefined4 sub_main_004E6A90(...);
extern "C" uint sub_main_004E6AF0(...);
extern "C" uint sub_main_004E6D38(...);
extern "C" void sub_main_0040E730(Unk_main_vtable_005DD974 *sb, Unk_main_vtable_005DD974 *param_1, Unk_main_vtable_005DD974 *param_2, Unk_main_flow_0040B618_A8 *param_3)
{
    int sk_ffffff5c;
    uint uVar1;
    Unk_main_vtable_005DF740 *pUVar2;
    uint uVar3;
    undefined4 *uVar3_p;
    uint uVar4;
    int iVar5;
    Unk_main_vtable_005DE60C *iVar5_p;
    Unk_main_flow_0040B618_A8 aUStack_a0 [2];
    byte *pbVar7;
    undefined4 uVar8;
    uint *puVar9;
    undefined4 *puVar6;
    Unk_Rec24_004128C4 rec_40;
    if (data_0062F264 == 0) {
        uint a1;
        rec_40.m_4 = 0x20;
        rec_40.m_10 = (uint *)0x0;
        Unk_main_vtable_005E1930 UStack_98;
        rec_40.m_8 = 0;
        rec_40.m_14 = (uint *)0x0;
        rec_40.m_C = 0;
        Unk_main_vtable_005DD974 * param_1_in = sb;
        const s32 &k = 0x1e;
        const s32 &k_2 = 1;
        sub_main_00414050((int)&sk_ffffff5c,k,param_1_in,param_3,k_2);
        puVar9 = rec_40.m_10;
        {
            int k1 = 1;
            sub_main_004128C4((undefined1 *)&rec_40,sb,&sk_ffffff5c,1,k1);
        }
        if (rec_40.m_14 != rec_40.m_10) {
            do {
                if (data_0062F264 != 0) {
                    if (rec_40.m_10 == (uint *)0x0) {
                        return;
                    }
                    uVar1 = 0;
                    while (uVar1 < (uint)((int)rec_40.m_14 - (int)rec_40.m_10 >> 2)) {
                        uVar1 = uVar1 + 1;
                    }
                    goto LAB_0040e698;
                }
                aUStack_a0[0] = *param_3;
                sub_main_00417988(aUStack_a0,(*puVar9 & 0x3fff) - 1);
                uVar1 = 0xffffffff;
                for (a1 = 0; (int)a1 < (int)param_2->m_8; a1 = a1 + 1) {
                    pUVar2 = (Unk_main_vtable_005DF740 *) sub_main_004E5FAC((Unk_sub_004E5FAC_Arg0 *)param_2,a1);
                    UStack_98.m_8 = (Unk_main_vtable_005DE60C *)sub_main_004E600C(pUVar2);
                    uVar3_p = sub_main_004E5FE0((byte *)pUVar2);
                    if ((((int)uVar1 < 0) && (uVar4 = sub_main_004E6AF0((Unk_sub_004E6AF0_Arg0 *)UStack_98.m_8), uVar4 == 0)) && ((*(uint *)((u8 *)uVar3_p + 0xc) & 1) == 0)) {
                        uVar1 = a1;
                    }
                    uVar3 = sub_main_004E6AF0((Unk_sub_004E6AF0_Arg0 *)UStack_98.m_8);
                    if (uVar3 != 0) {
                        UStack_98.m_c[0] = sub_main_004E6A90(UStack_98.m_8);
                        uint a1_in = a1;
                        uVar3 = sub_main_004E6D38((Unk_sub_004E6D38_Arg0 *)UStack_98.m_c, (Unk_sub_004E6D38_Arg1 *)aUStack_a0);
                        if (uVar3 != 0) {
                            if ((s32)a1_in >= 0) {
                                pUVar2 = (Unk_main_vtable_005DF740 *) sub_main_004E5FAC((Unk_sub_004E5FAC_Arg0 *)param_2,a1_in);
                                iVar5_p = sub_main_004E600C(pUVar2);
                                puVar6 = (undefined4 *)sub_main_004E5FE0((byte *)pUVar2);
                                sub_main_00410E9C();
                                puVar6[3] = puVar6[3] | 1;
                                uVar8 = *(undefined4 *)((u8 *)iVar5_p + 0x18);
                                *puVar6 = *(undefined4 *)((u8 *)iVar5_p + 0x14);
                                puVar6[1] = uVar8;
                                sub_main_00410EB8(puVar6,(Unk_sub_004E6D38_Arg1 *)aUStack_a0);
                                goto LAB_0040e650;
                            }
                            break;
                        }
                    }
                }
                if (!((int)uVar1 < 0)) {
                    pbVar7 = (byte *)sub_main_004E5FAC((Unk_sub_004E5FAC_Arg0 *)param_2,uVar1);
                    puVar6 = (undefined4 *)sub_main_004E5FE0(pbVar7);
                    sub_main_00410E9C();
                    puVar6[3] = puVar6[3] | 1;
                    sub_main_0040F2E4(&UStack_98.m_8);
                    *(Unk_main_vtable_005DE60C * *)puVar6 = UStack_98.m_8;
                    puVar6[1] = UStack_98.m_c[0];
                    sub_main_00410EB8(puVar6,(Unk_sub_004E6D38_Arg1 *)aUStack_a0);
                } else {
                    if (sb == (Unk_main_vtable_005DD974 *)0x0) {
                        {
                            int k2 = 1;
                            s32 val = 0x2c;
                            s32 val_in = val;
                            sub_main_00412D6C((int)&UStack_98,val_in,sb,k2, (ushort *)aUStack_a0,1);
                        }
                        sub_main_00411D40(sb,&UStack_98);
                    }
                }
LAB_0040e650:
                puVar9 = puVar9 + 1;
            } while (rec_40.m_14 != puVar9);
        }
        if (rec_40.m_10 != (uint *)0x0) {
            uVar1 = 0;
            while (uVar1 < (uint)((int)rec_40.m_14 - (int)rec_40.m_10 >> 2)) {
                uVar1 = uVar1 + 1;
            }
LAB_0040e698:
            puVar9 = rec_40.m_10;
            pbVar7 = sub_main_0040B000();
            (**(code **)(**(int **)pbVar7 + 4))(*(int **)pbVar7,puVar9);
        }
    }
    return;
}

