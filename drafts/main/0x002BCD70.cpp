//! 0x002BCD70 sub_main_002BCD70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163E00(undefined4 *, int);
extern "C" void sub_main_001733E4(...);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" int sub_main_002C254C(int *);
extern u32 data_0061E0B8[];
extern undefined4 data_005D6CBC[];
extern undefined4 data_005DAE90;
extern "C" undefined4 * sub_main_002BCD70(void)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 auStack_5fc [2];
  undefined1 auStack_5f8 [1500];
  int iStack_1c;
  undefined4 auStack_18 [2];
  
  auStack_5fc[0] = 0;
  auStack_18[0] = 0;
  piVar2 = (int *)*data_0061E0B8;
  if (piVar2 != (int *)0x0) {
    iStack_1c = (**(code **)(*piVar2 + 0x58))
                          (piVar2,auStack_5f8,((int)0x5DC),auStack_18,auStack_5fc);
    if (-1 < iStack_1c) {
      puVar3 = (undefined4 *)sub_main_0018490C(0x38);
      puVar5 = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 * *)puVar3 = data_005D6CBC;
        puVar3[1] = 0;
        puVar3[2] = 0;
        iVar4 = sub_main_00163E00(puVar3 + 3,0);
        uVar1 = data_005DAE90;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        puVar5 = (undefined4 *)(iVar4 + -0xc);
        *puVar5 = uVar1;
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined2 *)(iVar4 + 0x28) = 0;
      }
      sub_main_001733E4(puVar5 + 3,auStack_5f8,auStack_18[0]);
      *(undefined2 *)(puVar5 + 0xd) = auStack_5fc[0];
      return puVar5;
    }
    sub_main_002C254C(&iStack_1c);
  }
  return (undefined4 *)0x0;
}

