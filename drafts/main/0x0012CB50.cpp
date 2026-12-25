//@flags: O2
//! 0x0012CB50 sub_main_0012CB50
#include "types.h"
#include "armintr.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00131A88(int, int, int, int);
extern "C" undefined8 sub_main_0013EB2C(undefined8 *, int, int, int, int);
extern "C" int sub_main_0012CB50(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uStack_18;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x52bc) != 0) {
    armintr_svc40();
    uStack_18 = sub_main_00131A88(*(int *)(param_1 + 0x52bc),param_2,0xbad34aee,3);
    uVar6 = sub_main_0013EB2C(&uStack_18,(int)((ulonglong)uStack_18 >> 0x20),0xd7b634db,0x431bde82,
                              0x12);
    uVar4 = *(uint *)(param_1 + 0x52bc);
    uVar3 = (int)((ulonglong)uVar6 >> 0x20) -
            (*(int *)(param_1 + 0x52c4) + (uint)((uint)uVar6 < *(uint *)(param_1 + 0x52c0)));
    bVar5 = (uint)uVar6 - *(uint *)(param_1 + 0x52c0) <= uVar4;
    uVar4 = (int)uVar4 >> 0x1f;
    iVar1 = uVar4 - (uVar3 + !bVar5);
    if (uVar4 <= uVar3 && (uint)bVar5 <= uVar4 - uVar3) {
      *(undefined4 *)(param_1 + 0x52bc) = 0;
      sub_00145334(param_1 + 0x5140,param_1 + 0x51f8,0xb8);
      piVar2 = *(int **)(param_1 + 0x52b8);
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1 + 0x5140,0xb8);
      }
    }
  }
  return iVar1;
}

