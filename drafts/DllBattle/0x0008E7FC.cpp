//@flags: fpreg
//! DllBattle:0x0008E7FC sub_DllBattle_0008E7FC
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D04C(...);
//! DllBattle:0x0008E7FC sub_DllBattle_0008E7FC
extern "C" void sub_DllBattle_0008E7FC(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    u8* param_2_c90 = param_2;
    int iVar3;
    float *pfVar1;
    int *piVar4;
    int iVar6;
    u8 *iVar7;
    uint uVar5;
    int iVar8;
    Vec3 base;
    Vec3 v;
    uVar5 = *(uint *)(param_3 + 0xc);
    iVar8 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    Vec3 *base_at = &base;
    sub_DllBattle_00001C50(param_1,base_at,1);
    iVar7 = param_2_c90 + uVar5 * 4;
    iVar3 = 0;
    iVar6 = *(int *)(iVar7 + 0x2d8);
    if (0 < iVar6) {
        undefined4 uVar2;
        do {
            if (iVar3 < *(int *)(iVar7 + 0x2d8)) {
                {
                    int c22_0 = *(int *)(iVar7 + 0x300);
                    piVar4 = *(int **)(c22_0 + iVar3 * 4);
                }
            } else {
                piVar4 = (int *)0x0;
            }
            v = base;
            if ((uVar5 < 10) && (piVar4 != (int *)0x0)) {
                pfVar1 = (float *)(**(code **)(*piVar4 + 8))(piVar4);
                v.x = v.x + pfVar1[0];
                v.y = v.y + pfVar1[1];
                v.z = v.z + pfVar1[2];
                if (iVar8 == 0) {
                    (**(code **)(*piVar4 + 0xc))(piVar4,&v);
                } else {
                    uVar2 = (**(code **)(*piVar4 + 8))(piVar4);
                    undefined4 uVar2_in = uVar2;
                    sub_DllBattle_0005D04C(*(undefined4 *)(param_2_c90 + 0x194),piVar4,uVar2_in,&v,iVar8);
                }
            }
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar6);
    }
    return;
}

