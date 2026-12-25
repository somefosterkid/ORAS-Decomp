//! DllField:0x000608A4 sub_DllField_000608A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000D40(...);
extern "C" int sub_DllField_00001048(void);
extern "C" undefined4 sub_DllField_00001208(int);
extern "C" int sub_DllField_000023A0(...);
extern "C" int sub_DllField_00002CA8(undefined1 *, int);
extern "C" int sub_DllField_00002D10(...);
extern "C" int sub_DllField_000033F8(undefined1 *, int, int);
extern "C" int sub_DllField_00003400(...);
extern "C" int sub_DllField_00003408(...);
extern "C" int sub_DllField_00003410(int);
extern "C" int sub_DllField_00003418(...);
extern "C" int sub_DllField_00003420(void);
extern "C" int sub_DllField_00003428(int, int);
extern "C" int sub_DllField_00003430(...);
extern "C" int sub_DllField_00003438(...);
extern "C" int sub_DllField_00003440(int);
extern "C" undefined4 sub_DllField_000608A4(void)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  iVar1 = sub_DllField_00001048();
  iVar4 = *(int *)(iVar1 + 0xc);
  piVar3 = *(int **)(iVar4 + 0x1c);
  iVar5 = *piVar3 + 0x20400;
  uVar2 = sub_DllField_00001208(iVar5);
  sub_DllField_000033F8(auStack_20,iVar5,uVar2);
  iVar1 = sub_DllField_00003400(auStack_20);
  if (iVar1 != 0) {
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00003408(auStack_20);
    return 0;
  }
  sub_DllField_00002CA8(auStack_18,iVar5);
  iVar1 = sub_DllField_00003410(iVar5);
  if (iVar1 == 0) {
    sub_DllField_00002D10(auStack_18);
    sub_DllField_00003408(auStack_20);
    return 0;
  }
  sub_DllField_00003418(auStack_20);
  sub_DllField_00003420();
  sub_DllField_00000D40(*piVar3 + 0x1c8d4,0x50);
  sub_DllField_00003428(iVar5,0);
  sub_DllField_00003430(auStack_20,3,1);
  iVar1 = sub_DllField_000023A0(*piVar3 + 0xeb0);
  sub_DllField_00003438(auStack_18,1,iVar1 == 0);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x48) + 0x1a0);
  if (iVar1 == 0) {
    sub_DllField_00000420(0, 0, 0);
  }
  sub_DllField_00003440(iVar1);
  sub_DllField_00002D10(auStack_18);
  sub_DllField_00003408(auStack_20);
  return 1;
}

