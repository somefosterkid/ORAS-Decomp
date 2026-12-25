//! 0x002925BC sub_main_002925BC
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_001887F8(Unk_main_vtable_005DAE24 *);
extern "C" undefined4 sub_main_0018DC28(int);
extern u32 data_0059B418[];
extern u8 data_006124E0[];
extern Unk_main_vtable_005DAE24 data_0018B2C4[];
extern "C" undefined4 sub_main_002925BC(int param_1)
{
  char cVar1;
  Unk_main_vtable_005DAE24 *pUVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x118);
  uVar4 = *data_0059B418;
  uVar5 = data_0059B418[1];
  *(int *)(iVar3 + 0x2c) = param_1;
  *(undefined4 *)(iVar3 + 0x24) = uVar4;
  *(undefined4 *)(iVar3 + 0x28) = uVar5;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(data_006124E0 + 0x68);
  if (**(int **)(iVar3 + 0xc) == 0) {
    *(undefined1 *)(iVar3 + 0x1d) = 0;
    *(undefined1 *)(iVar3 + 0x1c) = 1;
    sub_main_0018DC28(iVar3);
    pUVar2 = data_0018B2C4;
    cVar1 = *(char *)(iVar3 + 0x1d);
    while (cVar1 == '\0') {
      sub_main_001887F8(pUVar2);
      cVar1 = *(char *)(iVar3 + 0x1d);
    }
    return 1;
  }
  sub_main_001788F4( 0xE58D8000, 0x31A00001, 0xe000000e);
  return 0;
}

