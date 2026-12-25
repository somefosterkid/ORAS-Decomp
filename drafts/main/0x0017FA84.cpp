//! 0x0017FA84 sub_main_0017FA84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte * sub_main_0018C1B8(...);
extern "C" undefined4 sub_main_00186E44(byte *, u8, int);
extern int data_0017FBCC;
static void sub_main_0017FA84_body(int *param_1, u8 k0) {
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uStack_28 [10];
  
  if (*(u8 *)(param_1 + 3) != '\0') {
    if (*(byte *)((int)param_1 + 0xd) < 2) {
      if (*(byte *)((int)param_1 + 0xd) < 2) {
        iVar2 = k0;
        if (*param_1 != 0) {
          iVar2 = param_1[2];
        }
        if (*param_1 != 0 && iVar2 != 0) {
          uStack_28[1] = k0;
          uStack_28[0] = 1;
          cVar1 = *(char *)((int)param_1 + 0xd);
          pbVar3 = sub_main_0018C1B8();
          sub_main_0018C1B8(pbVar3,(int)cVar1,uStack_28);
          *(undefined1 *)((int)param_1 + 0xe) = k0;
          if (*(char *)((int)param_1 + 0xe) == '\0') {
            *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(data_0017FBCC + 0x19);
          }
        }
      }
      cVar1 = *(char *)((int)param_1 + 0xd);
      pbVar3 = sub_main_0018C1B8();
      sub_main_00186E44(pbVar3,k0,(int)cVar1);
      *(undefined1 *)((int)param_1 + 0xd) = 0xff;
    }
    *param_1 = k0;
    param_1[1] = k0;
    param_1[2] = k0;
    *(undefined1 *)(param_1 + 3) = k0;
  }
  return;
}

extern "C" void sub_main_0017FA84(int *param_1) {
    sub_main_0017FA84_body(param_1, 0);
}

