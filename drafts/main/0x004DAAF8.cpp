//@flags: fpreg
//! 0x004DAAF8 sub_main_004DAAF8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_flow_003C8BC4_A1.h"
#include "Unk_main_vtable_005DEDE0.h"
#include "Unk_main_vtable_005DF43C.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004D7A00(...);
extern "C" int sub_main_004DA438(...);
extern "C" int sub_main_004DB1D8(...);
extern "C" int sub_main_004DB984(...);
extern "C" undefined4 sub_main_004DAAF8(Unk_main_vtable_005DF43C *param_1,Unk_main_flow_003C8BC4_A1 *param_2, float *param_3,Unk_main_flow_003C8BC4_A1 *param_4) {
    u32 h1;
    s32 h6 = 0xffff;
    float * h4 = param_3;
    int iVar1;
    int iVar2;
    uint *puVar3;
    void *xo_r2;
    void *xo_r2_00;
    void *xo_r2_01;
    void *pvVar4;
    uint uVar5;
    uint uVar6;
    uint uVar7;
    undefined4 *puStack_64;
    float fStack_58;
    float fStack_54;
    float fStack_50;
    undefined4 *apuStack_60 [2];
    Vec3 vs_fStack_4c;
    uint auStack_3c [4];
    undefined4 * h2 = (undefined4 *)0x0;
    fStack_58 = *param_3;
    fStack_50 = param_3[2];
    puStack_64 = h2;
    float h0 = h4[4];
    fStack_54 = h0;
    fStack_50 = 0;
    auStack_3c[0] = 0;
    vs_fStack_4c.x = 0.0;
    vs_fStack_4c.y = 0.0;
    vs_fStack_4c.z = 0.0;
    uVar7 = h6;
    if (param_4 != (Unk_main_flow_003C8BC4_A1 *)0x0) {
        iVar1 = sub_main_004D7A00((Unk_main_vtable_005DEDE0 *)param_1,param_4,((uint *)&puStack_64), (uint *)apuStack_60,auStack_3c);
        pvVar4 = xo_r2;
        u32 h5 = *(uint *)(auStack_3c[0] + 4) + 4;
        if (iVar1 == 0) {
            puStack_64 = (undefined4 *)0x0;
            apuStack_60[0] = (undefined4 *)0x0;
        } else {
            vs_fStack_4c.Set(fStack_58 - *(float *)(auStack_3c[0] + 8), fStack_54 - *(float *)(auStack_3c[0] + 0xc), fStack_50 - *(float *)(auStack_3c[0] + 0x4));
            if (puStack_64 == (undefined4 *)0x0) {
                undefined4 * h7 = apuStack_60[0];
                if (h7 == (undefined4 *)0x0) {
                    goto LAB_004daa10;
                }
                iVar1 = sub_main_004DB984(param_1,param_2,&vs_fStack_4c.x,h7,0,(float *)0x0);
                pvVar4 = xo_r2_01;
                if (iVar1 != 0) {
                    return 1;
                }
            } else {
                iVar1 = sub_main_004DA438(param_1,param_2,&vs_fStack_4c.x,puStack_64,*(float *)(h5),1);
                pvVar4 = xo_r2_00;
LAB_004daa10:
                if (iVar1 != 0) {
                    return 1;
                }
            }
        }
        h1 = param_4->m_0 >> 0x10;
        uVar5 = param_1->field_4;
        if (0 < (int)uVar5) {
        }
        uVar7 = h1;
        iVar1 = 0;
        if (0 < (int)uVar5) {
            do {
                uint ** h3 = (uint **)((int)(param_1->field_8) + iVar1 * 0x14 + 4);
                puVar3 = *h3;
                if ((puVar3 != (uint *)0x0) && (*puVar3 == uVar7)) {
                    iVar1 = sub_main_004DB1D8(param_1,param_2,&fStack_58,(int)((int)(param_1->field_8) + iVar1 * 0x14), (int)puStack_64,(int)apuStack_60[0]);
                    if (iVar1 != 0) {
                        return 1;
                    }
                    break;
                }
                iVar1 = iVar1 + 1;
            } while ((int)uVar5 > iVar1);
        }
    }
    iVar1 = 0;
    if (0 < (int)param_1->field_4) {
        do {
            puVar3 = *(uint **)((int)param_1->field_8 + iVar1 * 0x14 + 4);
            uVar5 = 0;
            if (puVar3 != (uint *)0x0) {
                uVar5 = *puVar3;
            }
            if ((puVar3 != (uint *)0x0 && uVar5 != uVar7) && (iVar2 = sub_main_004DB1D8(param_1,param_2,&fStack_58, (int)((int)param_1->field_8 + iVar1 * 0x14),(int)puStack_64, (int)apuStack_60[0]), iVar2 != 0)) {
                return 1;
            }
            iVar1 = iVar1 + 1;
        } while (iVar1 < (int)param_1->field_4);
    }
    if ((((puStack_64 != (undefined4 *)0x0) || (apuStack_60[0] == (undefined4 *)0x0)) || (iVar1 = sub_main_004DB984(param_1,param_2,&vs_fStack_4c.x,apuStack_60[0],1,(float *)0x0), iVar1 == 0)) && (param_4 != (Unk_main_flow_003C8BC4_A1 *)0x0)) {
        uVar7 = param_4->m_4;
        uVar5 = param_4->m_8;
        uVar6 = param_4->m_c;
        param_2->m_0 = param_4->m_0;
        param_2->m_4 = uVar7;
        param_2->m_8 = uVar5;
        param_2->m_c = uVar6;
    }
    return 0;
}

