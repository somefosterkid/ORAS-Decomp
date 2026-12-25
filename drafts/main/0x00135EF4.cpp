//@flags: fpreg
//! 0x00135EF4 sub_main_00135EF4
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014A9BC(...);
extern "C" int sub_main_0014ABC8(u8 *, int, int, int, int);
extern "C" undefined4 sub_main_001529D8(int);
extern "C" int sub_main_00152A38(int, Unk_main_vtable_005DF63C *, undefined4 *);
extern "C" undefined4 sub_main_00135EF4(u8 *param_1,Unk_main_vtable_005DF63C *param_2,undefined4 param_3,uint param_4, undefined4 param_5)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_3c;
  int aiStack_38 [5];
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  if ((param_4 & 1) != 0) {
    uVar1 = sub_main_001529D8(*(undefined4 *)(param_1 + 4));
    iVar2 = sub_main_0014ABC8(param_1,uVar1,param_3,param_5,0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((param_4 & 0xc) != 0) {
    uStack_24 = 0;
    uStack_3c = 0;
    uStack_23 = 0;
    aiStack_38[4] = 0;
    aiStack_38[0] = -1;
    aiStack_38[1] = 0xffffffff;
    aiStack_38[2] = 0xffffffff;
    aiStack_38[3] = 0xffffffff;
    iVar2 = sub_main_00152A38(*(undefined4 *)(param_1 + 4),param_2,&uStack_3c);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0;
    do {
      if ((aiStack_38[uVar3] != -1) &&
         (iVar2 = sub_main_0014A9BC(param_1,aiStack_38[uVar3],param_3,param_4,param_5), iVar2 == 0))
      {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
  }
  return 1;
}

