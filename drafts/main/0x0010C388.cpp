//@flags: fpreg
//! 0x0010C388 sub_main_0010C388
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" void sub_main_0010FA64(void);
extern "C" uint sub_main_0010FB94(void);
extern "C" void sub_main_00113A7C(int param_1);
extern "C" void sub_main_00113CC0(int param_1);
extern "C" uint sub_main_00133664(void);
extern u32 data_0062F7E8[];
extern "C" uint sub_main_0010C388(int param_1,int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar3 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    sub_main_00113CC0(param_1);
    if (param_2 != 0) {
      sub_main_0010FA64();
    }
    iVar2 = *data_0062F7E8;
    uVar3 = 0;
    if (*(char *)(iVar2 + 0xc) != '\0') {
      sub_main_00113A7C(iVar2);
      uVar3 = sub_main_00133664();
      if ((uVar3 & 0x80000000) == 0) {
        uVar3 = 0;
        *(undefined1 *)(iVar2 + 0xc) = 0;
      }
    }
    if ((uVar3 == 0) && (uVar3 = sub_main_0010FB94(), uVar3 == 0)) {
      iVar2 = *(int *)(param_1 + 0x1c);
      bVar4 = iVar2 == 0;
      if (bVar4) {
        iVar2 = *(int *)(param_1 + 0x18);
      }
      if (bVar4 && iVar2 == 0) {
        uVar1 = (uint)*(byte *)(param_1 + 0x54);
        bVar4 = uVar1 == 0;
        if (bVar4) {
          uVar1 = *(uint *)(param_1 + 0x24);
        }
        bVar5 = bVar4 && uVar1 == 0;
        if (bVar4 && uVar1 == 0) {
          bVar5 = *(int *)(param_1 + 0x28) == 0;
        }
        if (bVar5) {
          if (*(int *)(param_1 + 0x458) != 0) {
            _ZdaPv();
            *(undefined4 *)(param_1 + 0x458) = 0;
          }
          if (*(int *)(param_1 + 0x45c) != 0) {
            _ZdaPv();
            *(undefined4 *)(param_1 + 0x45c) = 0;
          }
          *(undefined4 *)(param_1 + 4) = 0;
        }
      }
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x4a0) = 0;
      *(undefined4 *)(param_1 + 0x4a4) = 0;
      *(undefined4 *)(param_1 + 0x4a8) = 0;
      *(undefined4 *)(param_1 + 0x4ac) = 0;
      *(undefined4 *)(param_1 + 0x4b0) = 0;
      *(undefined4 *)(param_1 + 0x4b4) = 0;
      *(undefined4 *)(param_1 + 0x4b8) = 0;
      *(undefined4 *)(param_1 + 0x4bc) = 0;
      *(undefined4 *)(param_1 + 0x4c0) = 0;
      *(undefined4 *)(param_1 + 0x4c4) = 0;
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      *(undefined4 *)(param_1 + 0x4cc) = 0;
      *(undefined4 *)(param_1 + 0x4d0) = 0;
      *(undefined4 *)(param_1 + 0x4d4) = 0;
      *(undefined4 *)(param_1 + 0x4d8) = 0;
      *(undefined4 *)(param_1 + 0x4dc) = 0;
    }
  }
  return uVar3;
}

