//@flags: O2
//! 0x002CAEAC sub_main_002CAEAC
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00125918(int);
extern "C" void sub_main_00160294(void);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(void);
extern "C" undefined4 sub_main_002C6C14(undefined1 *, int, char *, int);
extern "C" undefined4 *sub_main_002C6EA4(undefined1 *);
extern "C" uint sub_main_002C8254(u8 *, undefined1 *, int, int, int);
extern "C" void sub_main_002C8510(u8 *);
extern "C" uint sub_main_002CB20C(u8 *, int *);
extern "C" uint sub_main_002CAEAC(u8 *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_b8 [136];
  void *iStack_38;
  
  sub_main_002C6EA4(auStack_b8);
  uVar2 = ((uint)0xD840F82A);
  uVar3 = sub_main_002C8254(param_1 + 0x1c,auStack_b8,1,0,0x80);
  uVar1 = ((uint)0xC960F84D);
  while( true ) {
    int aiStack_2c [2];
    char acStack_30 [4];
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = sub_main_002C8254(param_1 + 0x1c,auStack_b8,0,0,0x80);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    sub_main_002C6C14(auStack_b8,0x1d,acStack_30,1);
    if (acStack_30[0] == '\x06' || acStack_30[0] == '\a') {
      return 0;
    }
    if (acStack_30[0] == '\x05' || acStack_30[0] == '\0') break;
    aiStack_2c[0] = 0;
    uVar3 = sub_main_002CB20C(param_1,aiStack_2c);
    if ((uVar3 & 0x80000000) == 0) {
      armintr_svc36();
      if (aiStack_2c[0] < 0) {
        sub_main_0016037C();
      }
      piVar4 = aiStack_2c;
      iStack_38 = param_1 + 8;
      sub_main_00160294();
      uVar3 = uVar1;
      if (((*(int **)(param_1 + 0x14) != (int *)0x0) && (*(int **)(param_1 + 0x14) == piVar4)) &&
         (*(undefined4 *)(param_1 + 0x14) = 0, uVar3 = 0, *(char *)(param_1 + 4) != '\0')) {
        sub_main_002C8510(param_1 + 0x1c);
        uVar3 = uVar2;
      }
      sub_main_0016035C(iStack_38);
    }
    if (aiStack_2c[0] != 0) {
      armintr_svc35();
      aiStack_2c[0] = 0;
    }
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  uVar3 = sub_main_00125918(0x2a);
  return uVar3;
}

