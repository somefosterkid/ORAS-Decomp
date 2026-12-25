//@flags: fpreg
//! 0x00168294 sub_main_00168294
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00152510(Unk_main_vtable_005E1930 *);
extern "C" int sub_main_00176C84(void);
extern int * data_006172DC;
extern "C" void sub_main_00168294(s32 unused, int *param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  int iVar2;
  int *piVar3;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = sub_main_00176C84();
  if (param_2 < iVar2) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x24))(param_1);
    
    piVar3 = nw::ut::CheckedCast(piVar3, &data_006172DC);
    iVar2 = *(int *)(*(int *)(piVar3[0x59] + param_2 * 4) + 0x30);
    switch(param_3) {
    case 0:
      uVar6 = param_4[1];
      uVar7 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(iVar2 + 0x50) = *param_4;
      *(undefined4 *)(iVar2 + 0x78) = uVar6;
      *(undefined4 *)(iVar2 + 0x7c) = uVar7;
      *(undefined4 *)(iVar2 + 0x80) = uVar8;
      uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0x50));
      *(uint *)(iVar2 + 0xC4) = uVar5;
      break;
    case 1:
      uVar6 = param_4[1];
      uVar7 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(iVar2 + 0x84) = *param_4;
      *(undefined4 *)(iVar2 + 0x88) = uVar6;
      *(undefined4 *)(iVar2 + 0x8c) = uVar7;
      *(undefined4 *)(iVar2 + 0x90) = uVar8;
      uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0x84));
      *(uint *)(iVar2 + 0xC8) = uVar5;
      break;
    case 2:
      uVar6 = param_4[1];
      uVar7 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(iVar2 + 0x94) = *param_4;
      *(undefined4 *)(iVar2 + 0x98) = uVar6;
      *(undefined4 *)(iVar2 + 0x9c) = uVar7;
      *(undefined4 *)(iVar2 + 0xa0) = uVar8;
      uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0x94));
      *(uint *)(iVar2 + 0xCC) = uVar5;
      break;
    case 3:
      uVar6 = param_4[1];
      uVar7 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(iVar2 + 0xa4) = *param_4;
      *(undefined4 *)(iVar2 + 0xa8) = uVar6;
      *(undefined4 *)(iVar2 + 0xac) = uVar7;
      *(undefined4 *)(iVar2 + 0xb0) = uVar8;
      uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0xa4));
      *(uint *)(iVar2 + 0xD0) = uVar5;
      break;
    case 4:
      uVar6 = param_4[1];
      uVar7 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(iVar2 + 0xb4) = *param_4;
      *(undefined4 *)(iVar2 + 0xb8) = uVar6;
      *(undefined4 *)(iVar2 + 0xbc) = uVar7;
      *(undefined4 *)(iVar2 + 0xc0) = uVar8;
      uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0xb4));
      *(uint *)(iVar2 + 0xD4) = uVar5;
      break;
    case 5:
      uVar6 = param_4[1];
      uVar7 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(iVar2 + 0xc4) = *param_4;
      *(undefined4 *)(iVar2 + 200) = uVar6;
      *(undefined4 *)(iVar2 + 0xcc) = uVar7;
      *(undefined4 *)(iVar2 + 0xd0) = uVar8;
      uVar5 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0xc4));
      *(uint *)(iVar2 + 0xfc) = uVar5;
    }
    *(undefined4 *)(iVar2 + 0x2b4) = 0;
  }
  return;
}

