//! 0x00377938 sub_main_00377938
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00152510(...);
extern int data_006172DC;
//! 0x00377938 sub_main_00377938
extern "C" void sub_main_00377938(undefined4 param_1, int *param_2, int param_3, float in_s0)
{
  int param_3_l = param_3;
  float in_s0_l = in_s0;
    
    int param_3_t31 = param_3_l;
    
    int param_3_c = param_3_t31;
    int *piVar1;
    f32 uVar2;
    int *piVar3;
    int *piVar4;
    uint uVar5;
    int iVar6;
    int iVar7;
    piVar3 = (int *)(**(code **) ( * ( u8 * * ) param_2 + 0x24))(param_2);
    int *nul = 0;
    // one zero shared by the "not found" result and the final store
    piVar1 = &data_006172DC;
    if (piVar3 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3);
        do {
            if (piVar4 == piVar1) {
                goto LAB_00377704;
            }
            piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
    }
    piVar3 = nul;
LAB_00377704:
    uVar2 = 1.0f;
    iVar6 = *(int *)(*(int *)(piVar3[0x59] + param_3_c * 4) + 0x30);
    int iVar6_s = iVar6;
    iVar7 = iVar6_s + 0x24;
    { f32 *rt_0 = (f32 *)(iVar6_s + 0xc4); rt_0[0] = in_s0_l; rt_0[1] = in_s0_l; rt_0[2] = in_s0_l; rt_0[3] = uVar2; }
    uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar6_s + 0xc4));
    *(uint *)(iVar7 + 0xd8) = uVar5;
    *(int **)(iVar6 + 0x2b4) = nul;
    return;
}
