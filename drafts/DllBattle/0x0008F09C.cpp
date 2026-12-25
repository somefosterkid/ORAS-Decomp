//! DllBattle:0x0008F09C sub_DllBattle_0008F09C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void * _ZnwjP13Unk_main_Heap(...);
extern "C" int sub_DllBattle_00000A98(...);
extern "C" int sub_DllBattle_00000B28(...);
extern "C" int sub_DllBattle_00000B30(...);
extern "C" int sub_DllBattle_00001488(int, int, int, float);
extern "C" int sub_DllBattle_00001980(...);
extern "C" undefined4 sub_DllBattle_00001D28(void);
extern "C" int sub_DllBattle_00001D30(int, int, s32);
extern "C" int * sub_DllBattle_00001D38(...);
extern "C" int sub_DllBattle_00001D40(int, int, int, int);
extern "C" int sub_DllBattle_00001D48(...);
extern "C" uint sub_DllBattle_0008F09C(uint param_1,uint param_2,u8 *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  f32 fVar10;
  f32 fVar11;
  f32 fVar12;
  f32 fVar13;
  undefined4 uStack_50[3];
  f32 uStack_40[2];
  f32 uStack_38[2];
  
  iVar7 = 0;
  uVar1 = *(uint *)(param_3 + 0xc);
  iVar9 = param_2 + uVar1 * 4;
  iVar8 = *(int *)(iVar9 + 0x328);
  if (0 < iVar8) {
    fVar13 = -1.5707964f;
    fVar11 = 0.01125f;
    fVar12 = 0.099375f;
    fVar10 = 0.97f;
    do {
      iVar6 = *(int *)(*(int *)(iVar9 + 0x350) + iVar7 * 4);
      uVar1 = *(uint *)(iVar6 + 0xfc);
      if (uVar1 == 0) {
        u8 *pb = (u8 *)uStack_50;
        uVar2 = sub_DllBattle_00001D28();
        iVar3 = sub_DllBattle_00001D30(uVar2,0, 0);
        uStack_50[0] = *(undefined4 *)(iVar3 + 8);
        u16 h4 = (u16)*(undefined4 *)(iVar3 + 0x10);
        *(u16 *)(pb + 4) = h4;
        u16 h6 = (u16)*(undefined4 *)(iVar3 + 0x14);
        pb[8] = 0;
        pb[9] = 1;
        *(u16 *)(pb + 6) = h6;
        piVar5 = (int *)_ZnwjP13Unk_main_Heap(0x44,*(void **)(*(int *)(iVar6 + 0xb8) + 0x2c));
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)sub_DllBattle_00001D38(piVar5);
        }
        *(int **)(iVar6 + 0xfc) = piVar5;
          u32 *pw = (u32 *)(*(int *)(iVar6 + 0xb8) + 0x68);
          (**(code **)(*piVar5 + 8))(piVar5, pw[0], pw[1]);
        (**(code **)(**(int **)(iVar6 + 0xfc) + 0x10))(*(int **)(iVar6 + 0xfc),&uStack_50[0]);
        sub_DllBattle_00001D40(*(uint *)(iVar6 + 0xf4),0,0,*(uint *)(iVar6 + 0xfc));
        sub_DllBattle_00001488(*(uint *)(iVar6 + 0xf4),0,0,fVar13);
        uStack_40[0] = fVar11;
        uStack_40[1] = fVar12;
        sub_DllBattle_00001D48(*(uint *)(iVar6 + 0xf4),0,0,&uStack_40[0]);
        uStack_38[0] = fVar10;
        uStack_38[1] = fVar10;
        sub_DllBattle_00001980(*(uint *)(iVar6 + 0xf4),0,0,&uStack_38[0]);
        sub_DllBattle_00000A98(*(uint *)(*(int *)(iVar6 + 0xb8) + 0x1ec),*(uint *)(iVar6 + 0xf4));
        sub_DllBattle_00000B28(*(uint *)(*(int *)(iVar6 + 0xb8) + 0x1ec),*(uint *)(iVar6 + 0xf4),0);
          int o8 = *(int *)(iVar6 + 0xb8);
        uVar1 = sub_DllBattle_00000B30
                            (*(uint *)(o8 + 0x1ec),*(uint *)(iVar6 + 0xf4),0x16);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  return uVar1;
}
