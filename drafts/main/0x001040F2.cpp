//@flags: thumb5
//! 0x001040F2 sub_main_001040F2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00103D1C(...);
extern "C" undefined4 sub_main_002FFA58(...);
extern "C" int sub_main_00303262(...);
extern "C" int sub_main_0030329A(...);
extern "C" int sub_main_00303304(...);
extern "C" void sub_main_001040F2(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  uint uStack_1c;
  
  sub_main_00103D1C(&uStack_20);
  sub_main_00303262(auStack_28,uStack_20,2);
  sub_main_002FFA58(&uStack_20);
  uVar3 = 0;
  uVar4 = 0xff;
  do {
    iVar2 = sub_main_00303304(param_1,0x10,uVar3 & 0xff);
    if (iVar2 != 0) goto LAB_00104136;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xff);
LAB_00104142:
  *(uint *)(param_1 + 0x20) = uVar4;
  *(uint *)(param_1 + 0x1c) = uVar3;
  puVar5 = *(undefined1 **)(param_1 + 0x2c);
  for (; uVar3 <= uVar4; uVar3 = uVar3 + 1) {
    if ((uVar3 - 0x61 < 0x1a) && (iVar2 = sub_main_00303304(param_1,0x10,uVar3 & 0xff), iVar2 != 0)) {
      uStack_1c = uVar3 - 0x20;
      iVar2 = sub_main_00303304(param_1,8,uStack_1c & 0xff);
      if (iVar2 == 0) goto LAB_0010417c;
      uVar1 = (undefined1)uStack_1c;
    }
    else {
LAB_0010417c:
      uVar1 = (undefined1)uVar3;
    }
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
  }
  uVar3 = 0;
  uVar4 = 0xff;
  do {
    iVar2 = sub_main_00303304(param_1,8,uVar3 & 0xff);
    if (iVar2 != 0) goto LAB_001041b0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xff);
LAB_001041bc:
  *(uint *)(param_1 + 0x28) = uVar4;
  *(uint *)(param_1 + 0x24) = uVar3;
  puVar5 = *(undefined1 **)(param_1 + 0x30);
  do {
    if (uVar4 < uVar3) {
      sub_main_0030329A(auStack_28);
      return;
    }
    if ((uVar3 - 0x41 < 0x1a) && (iVar2 = sub_main_00303304(param_1,8,uVar3 & 0xff), iVar2 != 0)) {
      uStack_1c = uVar3 + 0x20;
      iVar2 = sub_main_00303304(param_1,0x10,uStack_1c & 0xff);
      if (iVar2 == 0) goto LAB_001041f6;
      uVar1 = (undefined1)uStack_1c;
    }
    else {
LAB_001041f6:
      uVar1 = (undefined1)uVar3;
    }
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 + 1;
  } while( true );
LAB_00104136:
  while ((uVar3 < uVar4 && (iVar2 = sub_main_00303304(param_1,0x10,uVar4 & 0xff), iVar2 == 0))) {
    uVar4 = uVar4 - 1;
  }
  goto LAB_00104142;
LAB_001041b0:
  while ((uVar3 < uVar4 && (iVar2 = sub_main_00303304(param_1,8,uVar4 & 0xff), iVar2 == 0))) {
    uVar4 = uVar4 - 1;
  }
  goto LAB_001041bc;
}

