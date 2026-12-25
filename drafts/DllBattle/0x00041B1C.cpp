//! DllBattle:0x00041B1C sub_DllBattle_00041B1C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "DllBattle/SmallOwned.h"
#include "DllField/Unk_DllField_vtable_0010A2F4.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001158(...);
extern "C" void sub_DllBattle_0005E13C(...);
extern "C" void sub_DllBattle_0005EA04(...);
extern "C" void sub_DllBattle_0005EAF0(...);
extern "C" void sub_DllBattle_000626F0(...);
extern "C" undefined4 sub_DllBattle_00041B1C(Unk_DllBattle_vtable_000E57E0 *param_1) {
    int *param_1_t;
    Unk_DllBattle_Gfx **ppUVar1;
    Unk_DllBattle_struct_00005E64_A1 *pUVar2;
    s32 pvVar3;
    int iVar4;
    s32 *ppvVar5;
    Unk_DllBattle_Gfx *self;
    int iVar6;
    uint uVar7;
    s32 *ppvVar5_s;
    param_1_t = (int *)param_1;
    Vec3 VStack_28;
    int aiStack_1c [1];
    ppvVar5 = &param_1->m_6b8;
    ppvVar5_s = ppvVar5;
    switch (param_1->m_a10) {
    case 0:
        param_1->m_6b8 = 0;
        param_1->m_a10 = 1;
        break;
    case 1:
        param_1->field_100[param_1->m_6b8]->m_174 = param_1->m_6b8 + 5;
        param_1->field_100[*ppvVar5]->m_f8 = param_1->m_b0[*ppvVar5];
        self = param_1->field_100[*ppvVar5_s];
        pUVar2 = param_1->vf16((uint)*ppvVar5_s & 0xff);
        self->vf59((byte)pUVar2);
        uVar7 = 2;
        goto code_r0x00042704;
    case 2:
        iVar6 = sub_DllBattle_00001158 (param_1->field_100[param_1->m_6b8]->m_164);
          if (iVar6 == 0) {
            return 0;
        }
        pvVar3 = param_1->m_6b8 + 1;
        *ppvVar5_s = pvVar3;
        if (pvVar3 != (s32)param_1->field_2C8) {
            param_1->m_a10 = 1;
            return 0;
        }
        uVar7 = 3;
code_r0x00042704:
        param_1->m_a10 = uVar7;
        break;
    case 3:
        uVar7 = param_1->field_2C8;
        iVar6 = 0;
        if (0 < (int)uVar7) {
            do {
                if ((iVar4 = sub_DllBattle_00001158(param_1->field_100[iVar6]->m_164)) == 0) {
                    return 0;
                }
                uVar7 = param_1->field_2C8;
                iVar6 = iVar6 + 1;
            } while (iVar6 < (int)uVar7);
        }
        iVar6 = 0;
        if (0 < (int)uVar7) {
            do {
                sub_DllBattle_000626F0((Unk_DllBattle_vtable_000E5474 *)param_1->field_100[iVar6]);
                iVar6 = iVar6 + 1;
            } while (iVar6 < (int)param_1->field_2C8);
        }
        param_1->m_a10 = param_1->m_a10 + 1;
        return 0;
    case 4:
        sub_DllBattle_0005EAF0(param_1_t + 0x2a4);
        (**(code **)(*param_1_t + 0x134))(param_1_t);
        sub_DllBattle_0005E13C(param_1,1);
        uVar7 = 0;
        if (0 < (int)param_1->field_2C8) {
            do {
                param_1->vf78(uVar7 & 0xff, &VStack_28, aiStack_1c);
                param_1->field_100[uVar7]->vf68(0, 0);
                ppUVar1 = param_1->field_100 + uVar7;
                uVar7 = uVar7 + 1;
                (*ppUVar1)->m_15c = param_1->m_1f4[0];
            } while ((int)uVar7 < (int)param_1->field_2C8);
        }
        sub_DllBattle_0005EA04((uint *)(param_1_t + 0x2a4));
        param_1->field_4 = 1;
        return 1;
    }
    return 0;
}

