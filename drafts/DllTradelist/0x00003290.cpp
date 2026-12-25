//@flags: fpreg
//! DllTradelist:0x00003290 sub_DllTradelist_00003290
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000250(int, int);
extern "C" int sub_DllTradelist_00000258(int, int);
extern "C" undefined4 sub_DllTradelist_00000260(int);
extern "C" int sub_DllTradelist_000002A8(int, int);
extern "C" int sub_DllTradelist_00000468(int, int, int, int, int);
extern "C" int sub_DllTradelist_00000470(...);
extern "C" undefined4 sub_DllTradelist_00006120(int *, int);
extern "C" int sub_DllTradelist_00006204(int *);
extern "C" void sub_DllTradelist_00006448(int, int);
extern "C" int sub_DllTradelist_00006500(int, int);
extern "C" void sub_DllTradelist_00006D9C(int, int);
extern "C" int sub_DllTradelist_00007680(...);
extern int data_00001228;
extern "C" undefined4 sub_DllTradelist_00003290(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1 + 0x9cc;
  iVar1 = sub_DllTradelist_00006500(*piVar3,1);
  if (0 <= iVar1) {
    if (iVar1 == 2) {
      iVar1 = *piVar3;
      if (*(char *)(iVar1 + 0x134) != '\0') {
        sub_DllTradelist_00000470(&data_00001228 + iVar1,0);
        *(undefined1 *)(iVar1 + 0x134) = 0;
        *(undefined1 *)(iVar1 + 0x135) = 0;
      }
      sub_DllTradelist_00000250(*(undefined4 *)(iVar1 + 300),0);
      sub_DllTradelist_00000258(*(undefined4 *)(iVar1 + 0x130),0);
      iVar1 = sub_DllTradelist_00006204(param_1);
      if (iVar1 != 0) {
        sub_DllTradelist_00007680(*piVar3,1);
        sub_DllTradelist_00006120(param_1,iVar1);
  return 4;
      }
      (**(code **)(*param_1 + 0xc))(param_1,3);
      sub_DllTradelist_00007680(*piVar3,2,1);
      sub_DllTradelist_00006D9C(*piVar3,1);
      sub_DllTradelist_00006448(*piVar3,1);
      return 0x1a;
    }
    if (iVar1 == 3) {
      iVar1 = *piVar3;
      *(int **)(iVar1 + 0xe8) = param_1;
      if (!(*(int *)(iVar1 + 0x10d0) < 0)) {
        sub_DllTradelist_000002A8(*(undefined4 *)(*piVar3 + 0x12d0),1);
        *(undefined1 *)(*piVar3 + 0x12d4) = 1;
        iVar1 = *piVar3;
        if (*(char *)(iVar1 + 0x134) != '\0') {
          sub_DllTradelist_00000470(&data_00001228 + iVar1,0);
          *(undefined1 *)(iVar1 + 0x134) = 0;
          *(undefined1 *)(iVar1 + 0x135) = 0;
        }
        sub_DllTradelist_00000250(*(undefined4 *)(iVar1 + 300),0);
        sub_DllTradelist_00000258(*(undefined4 *)(iVar1 + 0x130),0);
      } else {
        sub_DllTradelist_000002A8(*(undefined4 *)(*piVar3 + 0x12d0),1);
        *(undefined1 *)(*piVar3 + 0x12d4) = 1;
        iVar1 = *piVar3;
        if (*(char *)(iVar1 + 0x134) != '\0') {
          sub_DllTradelist_00000470(&data_00001228 + iVar1,0);
          *(undefined1 *)(iVar1 + 0x134) = 0;
          *(undefined1 *)(iVar1 + 0x135) = 0;
        }
        sub_DllTradelist_00000250(*(undefined4 *)(iVar1 + 300),0);
        sub_DllTradelist_00000258(*(undefined4 *)(iVar1 + 0x130),0);
        uVar2 = sub_DllTradelist_00000260(*piVar3);
        sub_DllTradelist_00000468(uVar2,1,0,1,1);
      }
      sub_DllTradelist_00007680(*piVar3,1);
      return 4;
    }
  }
  return 0x19;
}

