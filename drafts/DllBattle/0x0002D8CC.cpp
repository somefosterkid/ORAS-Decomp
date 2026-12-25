//@flags: fpregO2
//! DllBattle:0x0002D8CC sub_DllBattle_0002D8CC
#include "types.h"
#include "DllBattle/SmallOwned.h"
#include "Unk_Vec4f.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000B20(...);
extern "C" void f_DllBattle_0006302C(...);
extern "C" int sub_DllBattle_00000628(int, Vec3 *);
extern "C" void sub_DllBattle_00063028(...);
extern "C" void sub_DllBattle_0007413C(Unk_Vec4f *, f32 *, f32);
extern code * data_00000B24;
//! DllBattle:0x0002D8CC sub_DllBattle_0002D8CC
extern "C" void sub_DllBattle_0002D8CC(int *param_1)
{
    int iVar1;
    undefined4 *puVar2;
    int* param_1_c0 = param_1;
    undefined4 uVar3;
    undefined4 uVar4;
    int iVar5;
    int *piVar6;
    undefined4 uStack_2c;
    undefined4 uStack_24;
    undefined4 uStack_1c;
    int iStack_18;
    iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(param_1)->vf38();
    {
        undefined4 uStack_30[5];
        int iStack_28;
        undefined4 uStack_20;
        if (iVar1 != 0) {
            iVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
            if (iVar1 != 0) {
                reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(param_1)->vf8();
                iVar1 = param_1[0x59];
                puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(param_1);
                uVar3 = *puVar2;
                uVar4 = puVar2[1];
                *(undefined4 *)(iVar1 + 0x230) = puVar2[2];
                *(undefined4 *)(iVar1 + 0x228) = uVar3;
                *(undefined4 *)(iVar1 + 0x22c) = uVar4;
                *(undefined1 *)(iVar1 + 0x337) = 1;
                iVar1 = param_1[0x59];
                puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x14))(param_1);
                uVar3 = *puVar2;
                uVar4 = puVar2[1];
                *(undefined4 *)(iVar1 + 0x23c) = puVar2[2];
                *(undefined4 *)(iVar1 + 0x234) = uVar3;
                *(undefined4 *)(iVar1 + 0x238) = uVar4;
                *(undefined1 *)(iVar1 + 0x337) = 1;
                iVar1 = param_1[0x59];
                puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x4c))(param_1);
                uVar3 = *puVar2;
                uVar4 = puVar2[1];
                *(undefined4 *)(iVar1 + 0x248) = puVar2[2];
                *(undefined4 *)(iVar1 + 0x240) = uVar3;
                *(undefined4 *)(iVar1 + 0x244) = uVar4;
                *(undefined1 *)(iVar1 + 0x337) = 1;
                iVar1 = param_1[0x59];
                puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
                uVar3 = puVar2[1];
                uVar4 = *puVar2;
                *(undefined4 *)(iVar1 + 0x254) = puVar2[2];
                *(undefined4 *)(iVar1 + 0x250) = uVar3;
                *(undefined4 *)(iVar1 + 0x24c) = uVar4;
                *(undefined1 *)(iVar1 + 0x337) = 1;
                if (*(int *)(param_1_c0[0x59] + 0x1dc) != 0) {
                    Unk_DllBattle_vtable_000E5474 *self = reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(param_1);
                    Unk_Vec4f q;
                    f32 zero = 0.0f;
                    q.Set(zero, -1.0f, self->m_18c, zero);
                    int * param_1_c = param_1;
                    sub_DllBattle_0007413C(&q, &q.z, self->m_188);
                    Vec3 v;
                    v.x = q.x;
                    v.y = q.y;
                    v.z = q.z;
                    sub_DllBattle_00000628(param_1_c[0x59], &v);
                }
                reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(param_1)->vf37();
            }
            f_DllBattle_0006302C(param_1);
            if (param_1[0x18] != 0) {
                reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(param_1)->vf36(1);
            }
            if (reinterpret_cast<Unk_DllBattle_vtable_000E5474 *>(param_1)->m_194 != 0) {
                piVar6 = (int *)param_1_c0[0x6b];
                uVar3 = (**(code **)(*param_1_c0 + 8))(param_1_c0);
                (**(code **)(*piVar6 + 0xc))(piVar6,uVar3);
                piVar6 = (int *)param_1[0x6b];
                uVar3 = (**(code **)(*param_1 + 0x14))(param_1);
                (**(code **)(*piVar6 + 0x18))(piVar6,uVar3);
                piVar6 = (int *)param_1[0x6b];
                uVar3 = (**(code **)(*param_1 + 0x4c))(param_1);
                (**(code **)(*piVar6 + 0x58))(piVar6,uVar3);
                piVar6 = (int *)param_1[0x6b];
                uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
                (**(code **)(*piVar6 + 0x28))(piVar6,uVar3);
                iVar1 = param_1[0x6b];
                iVar5 = param_1[0x47];
                *(int *)(iVar1 + 0x118) = param_1[0x46];
                *(int *)(iVar1 + 0x11c) = iVar5;
                (**(code **)(*(int *)param_1[0x6b] + 200))((int *)param_1[0x6b]);
            }
        }
    }
    if ((param_1_c0[0x66] != 0) && (iVar1 = param_1_c0[0x66] + -1, param_1_c0[0x66] = iVar1, iVar1 == 0)) {
        /* WARNING: Could not recover jumptable at 0x00000b00. Too many branches */
        /* WARNING: Treating indirect jump as call */
        sub_DllBattle_00000B20(param_1_c0[0x59]);
        return;
    }
    return;
}

