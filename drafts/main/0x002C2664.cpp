//! 0x002C2664 sub_main_002C2664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_002C2570(int);
extern "C" int sub_main_002C2580(void);
extern "C" int sub_main_002C2D7C(int);
extern "C" void sub_main_003B8158(undefined4 *, int, int);
extern "C" int sub_main_003BAC9C(...);
extern int data_002C2768[];
extern int data_002C2904;
extern int data_002C2908;
extern "C" undefined4 sub_main_002C2664(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = sub_main_002C2580();
  uVar4 = ((undefined4)0xEB03E0A5);
  if (((iVar2 != 0) &&
      (iVar2 = sub_main_002C2570(iVar2), piVar1 = data_002C2768, uVar4 = ((undefined4)0xE3500000), iVar2 != 0))
     && (uVar4 = ((undefined4)0xA000004), *data_002C2768 == 0)) {
    iVar3 = sub_main_003BAC9C(&data_002C2904);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = sub_main_002C2D7C(iVar3 + 4);
      iVar2 = sub_main_002C2D7C(iVar2 + 0xdc);
      *(undefined4 *)(iVar2 + 0xdc) = 0;
      *(undefined4 *)(iVar2 + 0xe0) = 0;
      *(undefined4 *)(iVar2 + 0xe4) = 0;
      sub_main_003B8158((undefined4 *)(iVar2 + 0xdc),4,iVar2 + 0xe8);
      iVar3 = sub_main_0010018C(iVar2 + 0xf8,&data_002C2908,0x1cc,4);
      iVar2 = iVar3 + -0x1d8;
      *(undefined1 *)(iVar3 + 0x730) = 0;
      *(undefined1 *)(iVar3 + 0x731) = 0;
    }
    *piVar1 = iVar2;
    uVar4 = 0;
  }
  return uVar4;
}

