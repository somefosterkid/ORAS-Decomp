//@flags: fpreg
//! 0x00456080 sub_main_00456080
#include "types.h"
#include "Unk_main_vtable_005DDC80.h"
#include "Unk_main_vtable_005DDCC8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0038B600(Unk_main_vtable_005DDCC8 *, Unk_main_vtable_005DDC80 *, int);
extern "C" undefined4 sub_main_0038B928(Unk_main_vtable_005DDCC8 *, Unk_main_vtable_005DDC80 *, int);
extern "C" void sub_main_0038C980(Unk_main_vtable_005DDCC8 *, Unk_main_vtable_005DDC80 *, int, int);
extern "C" undefined4 sub_main_00456080(u8 *param_1,Unk_main_vtable_005DDCC8 *param_2,int param_3,uint param_4,int param_5 ,uint param_6)
{
  undefined4 uVar1;
  int *piVar2;
  Unk_main_vtable_005DDC80 *pUVar3;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0x8c) != 0) && (*(char *)(*(int *)(param_1 + 0x8c) + 0x18) == '\x06')) {
    if (*(char *)(param_1 + 2) == '\0') {
      pUVar3 = *(Unk_main_vtable_005DDC80 **)(param_1 + 0x10);
      sub_main_0038B600(param_2,pUVar3,param_3);
      uVar1 = sub_main_0038B928(param_2,pUVar3,param_4);
      if (param_5 != 0) {
        sub_main_0038C980(param_2,pUVar3,1,param_6);
      }
    }
    else if (*(char *)(param_1 + 2) == '\x01') {
      piVar2 = *(int **)(param_1 + 0x10);
      (**(code **)(*piVar2 + 0x28))(piVar2,param_2);
      if (param_5 != 0) {
        (**(code **)(*piVar2 + 0x34))(piVar2,param_2,1,param_6);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}

