//@flags: fpreg
//! DllPokeList:0x00006DB8 sub_DllPokeList_00006DB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(...);
extern "C" undefined4 sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" int sub_DllPokeList_00000434(...);
extern "C" int sub_DllPokeList_00000514(...);
extern "C" int sub_DllPokeList_00000654(...);
extern "C" int sub_DllPokeList_0000065C(...);
extern "C" undefined4 sub_DllPokeList_00009A10(...);
extern u8 data_DllPokeList_000116E8[];
extern "C" bool sub_DllPokeList_00006DB8(int param_1,uint param_2)
{
  
  
  
  
  
  
  
  undefined4 uStack_38 [4];
  undefined4 uStack_28 [3];
  
  int iVar5 = *(int *)(param_1 + 4);
  int iVar3 = *(int *)(param_1 + 0x3c);
  if (8 <= param_2) {
    sub_DllPokeList_00000264(0, 0, 0);
    param_2 = 0;
  }
  undefined4 uVar7 = *(undefined4 *)(param_1 + 0x24);
  uint uVar6 = (uint)*(byte *)(iVar5 + param_2 + 0x43);
  undefined4 uVar4 = *(undefined4 *)(param_1 + 0x28);
  undefined4 uVar1 = sub_DllPokeList_00009A10(*(undefined4 *)(iVar3 + 4),uVar6);
  undefined4 uVar2 = sub_DllPokeList_000001C4(iVar3 + 0xc);
  iVar5 = sub_DllPokeList_00000514(uVar1);
bool ok = false;
  if (iVar5 == 0x1e7) {
    { undefined4 ld0 = *(undefined4 *)(iVar3 + 0x40); sub_DllPokeList_00000654
              (*(undefined4 *)(iVar3 + 0x54),uVar7,uVar4,0,ld0,0,0,0);
     }uVar1 = sub_DllPokeList_000001A4(iVar3 + 0xc,0);
    sub_DllPokeList_00000434
              (uVar2,uVar1,*(undefined4 *)(data_DllPokeList_000116E8 + uVar6 * 0x70 + 0x10),uStack_38);
    uStack_28[0] = uStack_38[0];
    uStack_28[1] = uStack_38[1];
    sub_DllPokeList_0000065C(*(undefined4 *)(iVar3 + 0x54),uStack_28,0);
      ok = true;
  }
return ok;
}

