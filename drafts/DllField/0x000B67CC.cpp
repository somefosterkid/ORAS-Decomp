//@flags: fpreg
//! DllField:0x000B67CC sub_DllField_000B67CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(int, int);
extern "C" undefined4 sub_DllField_00000278(int);
extern "C" int sub_DllField_000002A8(void);
extern "C" int sub_DllField_00000810(int);
extern "C" int *sub_DllField_00003A98(int, undefined4 *);
extern "C" int sub_DllField_000051E8(...);
extern "C" int sub_DllField_00005208(int);
extern "C" undefined4 sub_DllField_00005210(int, int);
extern "C" void sub_DllField_000B67CC(u8 *param_1,int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x28);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  iVar1 = sub_DllField_000002A8();
  iVar1 = **(int **)(iVar1 + 0x1c);
  *puVar4 = *(undefined4 *)(param_1 + 0x2c);
  puVar4[1] = *(undefined4 *)(param_1 + 0x40);
  puVar4[2] = *(undefined4 *)(param_1 + 0x44);
  if ((*(char *)(param_1 + 0x60) == '\x0f') &&
     (iVar1 = sub_DllField_00005208(iVar1 + 0x1fde0), iVar1 != 0)) {
    *(undefined1 *)(puVar4 + 6) = 4;
  }
  else {
    *(undefined1 *)(puVar4 + 6) = 1;
  }
  uVar2 = sub_DllField_00000278(0xd);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x38) == '\x01') {
      puVar4[5] = 4;
      puVar4[3] = 2;
      puVar4[4] = 3;
    }
    else {
      puVar4[3] = 9;
      puVar4[4] = 10;
      puVar4[5] = 0xb;
    }
    iVar1 = sub_DllField_000001F8(0x50,uVar2);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_000b6800;
    uVar5 = 2;
  } else {
    iVar1 = sub_DllField_000051E8(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x129a0);
    uVar5 = iVar1 == 0;
    puVar4[5] = 4;
    puVar4[3] = 1;
    puVar4[4] = 3;
    iVar1 = sub_DllField_000001F8(0x50,uVar2);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_000b6800;
  }
  uVar2 = sub_DllField_00005210(iVar1,uVar5);
LAB_000b6800:
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  sub_DllField_00000810(1);
  piVar3 = (int *)sub_DllField_00003A98(*(undefined4 *)(param_1 + 0x1c),puVar4);
  *(int **)(param_1 + 0x20) = piVar3;
  (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(param_1 + 0x1c));
  *(undefined1 *)(param_1 + 0x39) = 1;
  return;
}

