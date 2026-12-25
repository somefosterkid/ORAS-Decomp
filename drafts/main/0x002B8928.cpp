//! 0x002B8928 sub_main_002B8928
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(int *, undefined1 *, int);
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(void);
extern "C" int sub_main_002B8CD0(u8 *, undefined4 *, int *, int, int);
extern "C" int sub_main_004B2088(void);
extern u32 data_002B8AD8[];
extern "C" int sub_main_002B8928(u8 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)
{
  uint param_4_c = param_4;
  undefined4 param_3_c = param_3;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = sub_main_004B2088();
  if (0 <= iVar1) {
    int aiStack_d0 [6];
    if (param_4_c != 0) {
      puVar2 = param_2 + -1;
      if ((param_4_c & 1) != 0) {
        *param_2 = 0;
        puVar2 = param_2;
      }
      {
          uVar3 = param_4_c >> 1;
          if (uVar3 != 0) {
              for (;;) {
                puVar2[1] = 0;
                puVar2 = puVar2 + 2;
                *puVar2 = 0;
                  uVar3 = uVar3 - 1;
                  if (!(uVar3 != 0)) break;
              }
          }
      }
    }
    iVar4 = 0;
    while( true ) {
      undefined1 auStack_b8 [148];
      sub_main_00102868(auStack_b8,0x40,((int *)"n"),iVar4);
      aiStack_d0[1] = 0;
      aiStack_d0[0] = *data_002B8AD8;
      *(int *)((int)aiStack_d0 + *(int *)(aiStack_d0[0] + -0x30)) = data_002B8AD8[3];
      aiStack_d0[4] = 0;
      aiStack_d0[5] = 0;
      aiStack_d0[2] = 0;
      aiStack_d0[3] = 0;
      iVar1 = sub_main_00123FA8(aiStack_d0 + 1,auStack_b8,1);
      if (iVar1 < 0) break;
      *(char *)(param_1 + 0x1b) = (char)iVar4;
      iVar1 = sub_main_002B8CD0(param_1,param_2,aiStack_d0,param_3_c,param_4_c);
      if (iVar1 < 0) goto joined_r0x002b8818;
      if ((aiStack_d0[1] & 0xfffffffeU) != 0) {
        if ((aiStack_d0[1] & 1U) != 0) {
          sub_main_00146078();
        }
        sub_main_0012403C(aiStack_d0[1] & 0xfffffffe);
        aiStack_d0[1] = 0;
      }
      iVar4 = iVar4 + 1;
    }
    iVar1 = 0;
joined_r0x002b8818:
    if ((aiStack_d0[1] & 0xfffffffeU) != 0) {
      if ((aiStack_d0[1] & 1U) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C(aiStack_d0[1] & 0xfffffffe);
    }
  }
  return iVar1;
}

