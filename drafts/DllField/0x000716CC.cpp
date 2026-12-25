//@flags: fpreg
//! DllField:0x000716CC sub_DllField_000716CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_000005F8(void);
extern "C" int sub_DllField_00000600(void);
extern "C" int sub_DllField_00000728(void);
extern "C" int sub_DllField_000008A0(int, int, int);
extern "C" int sub_DllField_000016F0(int, int);
extern "C" int sub_DllField_00002490(void);
extern "C" int sub_DllField_00002498(void);
extern "C" int sub_DllField_00003990(int, int);
extern "C" int sub_DllField_00003A00(int, int, int);
extern "C" int sub_DllField_00003A50(int);
extern "C" int sub_DllField_00003B18(int);
extern "C" int sub_DllField_00003BD8(int, int);
extern "C" int sub_DllField_00003E00(int, int);
extern "C" void sub_DllField_0007295C(...);
extern "C" void sub_DllField_00074630(u8 *, int, int, int);
extern "C" void sub_DllField_000716CC(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  char acStack_1f [7];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = sub_DllField_00003A50(*(undefined4 *)(param_1 + 0x110));
  if (iVar1 == 0) {
    iVar2 = sub_DllField_00003BD8(*(undefined4 *)(param_1 + 0x10c),2);
    iVar1 = 0;
    if (iVar2 != 0) {
      sub_DllField_00002490();
      iVar1 = sub_DllField_00002498();
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        sub_DllField_000005F8();
        iVar1 = sub_DllField_00000600();
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = 2;
        }
      }
    }
    if (*(int *)(param_1 + 0x51c) != iVar1) {
      *(int *)(param_1 + 0x51c) = iVar1;
      uStack_18 = 0;
      iVar1 = *(int *)(param_1 + 0x51c);
      if (iVar1 == 0) {
        sub_DllField_0007295C(param_1,0,0xd1);
        iVar1 = sub_DllField_00003E00(*(undefined4 *)(param_1 + 0xc0),7);
        if (iVar1 != 0) {
          sub_DllField_000008A0(*(undefined4 *)(param_1 + 0xc0),7,1);
        }
      }
      else if (iVar1 == 1) {
        sub_DllField_0007295C(param_1,0,0xd1,1);
        iVar1 = sub_DllField_00003E00(*(undefined4 *)(param_1 + 0xc0),7);
        if (iVar1 == 0) {
          sub_DllField_00003A00(*(undefined4 *)(param_1 + 0xc0),7,1);
        }
        uStack_18 = (undefined4)(((u32)uStack_18 & ~(0xFFFFU << 0)) | (((u32)(((u32)(1) << 8 | (u32)(u8)((undefined1)uStack_18))) & 0xFFFFU) << 0));
      }
      else if (iVar1 == 2) {
        sub_DllField_0007295C(param_1,0,0xd1,1);
        iVar1 = sub_DllField_00003E00(*(undefined4 *)(param_1 + 0xc0),7);
        if (iVar1 == 0) {
          sub_DllField_00003A00(*(undefined4 *)(param_1 + 0xc0),7,1);
        }
        uStack_18 = (undefined4)(((u32)uStack_18 & ~(0xFFFFFFU << 0)) | (((u32)(((u32)(1) << 16 | (u32)(u16)((undefined2)uStack_18))) & 0xFFFFFFU) << 0));
      }
      else if (iVar1 == 3) {
        sub_DllField_0007295C(param_1,0,0xd1,1);
        if ((*(int *)(param_1 + 0xc0) != 0) && (iVar1 = sub_DllField_00000728(), iVar1 != 0)) {
          sub_DllField_00003B18(*(undefined4 *)(param_1 + 0xc0));
        }
        iVar1 = sub_DllField_00003E00(*(undefined4 *)(param_1 + 0xc0),7);
        if (iVar1 != 0) {
          sub_DllField_000008A0(*(undefined4 *)(param_1 + 0xc0),7,0);
        }
        uStack_18 = ((u32)((((u32)uStack_18 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(1));
      }
      else {
        sub_DllField_00000330(0, 0, 0);
      }
      iVar1 = 7;
      do {
        if (acStack_1f[iVar1] == '\x01') {
          sub_DllField_00074630(param_1,0,iVar1,1);
        }
        else {
          iVar2 = sub_DllField_000016F0(*(undefined4 *)(param_1 + 0x98),iVar1);
          if (iVar2 != 0) {
            sub_DllField_00003990(*(undefined4 *)(param_1 + 0x98),iVar1);
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 10);
    }
  }
  return;
}

