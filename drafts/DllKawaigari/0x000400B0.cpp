//@flags: fpreg
//! DllKawaigari:0x000400B0 sub_DllKawaigari_000400B0
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_flow_0001EED0_A1.h"
#include "Unk_DllKawaigari_Root.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_00000290(u32 size, void* heap);
extern "C" uint * sub_DllKawaigari_00000328(...);
extern "C" int sub_DllKawaigari_000005B8(void);
extern "C" int sub_DllKawaigari_00000968(void);
extern "C" int sub_DllKawaigari_00000BA8(...);
extern "C" int *sub_DllKawaigari_00000BB0(void);
extern "C" int sub_DllKawaigari_00000BB8(...);
extern "C" int sub_DllKawaigari_00000BC0(...);
extern "C" int sub_DllKawaigari_00000BC8(...);
extern "C" int sub_DllKawaigari_00000BD0(...);
extern "C" int sub_DllKawaigari_00000BD8(...);
extern "C" void sub_DllKawaigari_0001EF64(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4);
static __forceinline bool Ask1(s32 val, int iVar7_in) {
    if (val <= iVar7_in) {
        return true;
    }
    return false;
}

extern "C" undefined4 sub_DllKawaigari_000400B0(u8 *param_1,u8 *param_2) {
    u8 *param_2_c;
    Unk_KawaigariSub *pUVar1;
    int iVar4;
    int iVar5;
    int iVar7;
    uint uVar8;
    uint uVar9;
    int iVar10;
    int iVar11;
    int *piVar12;
    undefined4 uVar6;
    uint *puVar3;
    s32 val;
    undefined4 fStack_2c;
    float fStack_30;
    float fStack_34;
    float fVar13;
    Unk_KawaigariSub *pUVar1_in;
    char cVar2;
    undefined4 uStack_38;
    param_2_c = param_2;
    Unk_DllKawaigari_flow_0001EED0_A1 UStack_40;
    pUVar1 = data_DllKawaigari_0010CD64.m_4;
    iVar11 = *(int *)(param_2_c + 4);
    if (!(*(int *)(param_2_c + 0x10) < 0x14)) {
        uVar6 = *(undefined4 *)(param_1 + 0x44);
        if (data_DllKawaigari_0010CD64.m_10[1].unk_0[0x29] == 0) {
            uVar8 = 0;
            iVar10 = 2;
            uVar9 = 0;
        } else {
            puVar3 = (uint *)sub_DllKawaigari_00000328(uVar6,"p_TouchX");
            if (puVar3 == (uint *)0x0) {
                uVar9 = 0;
            } else {
                uVar9 = *puVar3;
            }
            puVar3 = (uint *)sub_DllKawaigari_00000328(uVar6,"p_TouchY");
            if (puVar3 == (uint *)0x0) {
                uVar8 = 0;
            } else {
                uVar8 = *puVar3;
            }
            iVar10 = 3;
        }
    } else {
        uVar8 = *(uint *)(param_2_c + 0xc);
        uVar9 = *(uint *)(param_2_c + 8);
        iVar10 = 2;
    }
    iVar7 = 0;
    for (;;) {
        if (*(int *)(pUVar1->unk_6c + iVar7 * 4 + 0x3c) != 0 && !(iVar4 = sub_DllKawaigari_00000968(), iVar4 != 0)) {
            iVar7 = iVar7 + 1;
            if (iVar7 >= 8) {
                iVar7 = -1;
                break;
            }
        } else {
            if (iVar7 >= 0) {
                UStack_40.m_0 = (uint)(pUVar1->unk_0 + iVar7 * 4);
                iVar4 = *(int *)(UStack_40.m_0 + 0xa8);
                if (iVar4 != 0) {
                    sub_DllKawaigari_00000BA8(pUVar1->m_14,iVar4);
                    iVar5 = 0;
                    do {
                        if (*(int *)(pUVar1->unk_6c + iVar5 * 4 + 0x5c) == 0) {
                            *(int *)(pUVar1->unk_6c + iVar5 * 4 + 0x5c) = iVar4;
                            break;
                        }
                    } while (iVar5 = iVar5 + 1, iVar5 < 8);
                }
                iVar4 = sub_DllKawaigari_00000290(0x90,*(void **)(*(int *)(pUVar1->unk_0 + 4) + 4));
                if (iVar4 == 0) {
                    piVar12 = (int *)0x0;
                } else {
                    piVar12 = (int *)sub_DllKawaigari_00000BB0();
                }
                {
                    int **at_1 = (int **)(UStack_40.m_0 + 0xa8);
                    *at_1 = piVar12;
                }
                UStack_40.m_0 = 0;
                int * piVar12_in = piVar12;
                sub_DllKawaigari_00000BB8 (piVar12_in,*(undefined4 *)pUVar1->unk_0,*(undefined4 *)(pUVar1->unk_0 + 4), *(int *)(pUVar1->unk_6c + 0x38) + iVar11 * 0x40);
                sub_DllKawaigari_00000BC0(pUVar1->m_14,piVar12,0,9);
                (**(code **)(*piVar12 + 0x1c))(piVar12,1);
                break;
            }
            break;
        }
    }
    val = 0;
    int iVar7_in = iVar7;
    if (Ask1(val, iVar7_in)) {
        if (iVar10 == 3) {
            sub_DllKawaigari_0001EF64((undefined4 *)(&UStack_40),uVar9 & 0xffff,uVar8 & 0xffff,3);
        } else {
            pUVar1_in = pUVar1;
            sub_DllKawaigari_00000BC8(pUVar1_in->m_f8,*(uint *)(param_2_c + 0x10),&fStack_34);
            UStack_40.m_4 = (float)(int)(uVar8);
            fVar13 = (float)(int)(uVar9);
            uStack_38 = fStack_2c;
            val = fStack_30 + val;
            UStack_40.m_0 = (uint)(fStack_34 + fVar13);
        }
        sub_DllKawaigari_00000BD0 (UStack_40.m_0,UStack_40.m_4,UStack_40.m_8, *(undefined4 *)(pUVar1->unk_6c + iVar7_in * 4 + 0x3c));
    }
    if (iVar11 == 0xf) {
        iVar11 = sub_DllKawaigari_000005B8();
        cVar2 = sub_DllKawaigari_00000BD8 (**(int **)(iVar11 + 0x1c) + 8, (reinterpret_cast<u8 *>((data_DllKawaigari_0010CD64.m_48)->m_2c) + 0x7c)[0x11]);
        *(char *)((int)pUVar1 + 0x13d) = cVar2 + -1;
    }
    return 1;
}

