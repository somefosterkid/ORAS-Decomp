//! 0x001FB930 sub_main_001FB930
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/Unk_sub_001FAF24_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(int, int);
extern "C" int sub_main_001FAED0(...);
extern "C" uint sub_main_001FAF24(Unk_sub_001FAF24_Arg0 *);
extern "C" undefined4 sub_main_001FAF74(...);
extern "C" uint sub_main_001FAF94(...);
extern "C" uint sub_main_001FB76C(void);
extern int data_0062BA50;
extern int data_0062BA54;
extern int data_0062BA58;
extern int data_001FBA9C;
extern uint data_001FBAA0;
extern uint data_001FBAA4;
extern uint data_001FBAA8;
extern int data_001FBAAC;
extern uint data_001FBAB0;
extern "C" uint sub_main_001FB930(Unk_main_vtable_005DAE24 *param_1,uint param_2,undefined4 *param_3,int *param_4, int param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar1;
  int iVar2;
  uint uVar6;
  uint uVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  uVar7 = data_001FBAA8;
  uVar6 = data_001FBAA0;
  cVar1 = *(char *)(*(int *)(iVar2 + 0xc) + 8);
  uVar3 = data_001FBAA0;
  if (cVar1 != '\x04') {
    uVar3 = 0;
  }
  if (-1 < (int)uVar3) {
    if (*(char *)(data_0062BA58 + 0xe) == '\0') {
      uVar3 = 0xc8a10c01;
    }
    else {
      uVar3 = 0;
    }
    if (-1 < (int)uVar3) {
      uVar2 = 0xc8a10c0d;
      uVar3 = uVar2;
      if (*(char *)(data_0062BA58 + 8) != '\x01') {
        uVar3 = 0;
      }
      if (-1 < (int)uVar3) {
        uVar3 = sub_main_001FAF24((Unk_sub_001FAF24_Arg0 *)0x695c10);
        if (((int)(uVar3 - data_0062BA54) < 1) ||
           (iVar1 = sub_main_001FAED0(0x695c10,data_0062BA50), iVar1 == 0)) {
          if (*(char *)(data_0062BA58 + 8) == '\x02') {
            uVar2 = 0;
          }
          if (-1 < (int)uVar2) {
            uVar2 = 0xc8810fef;
          }
          return uVar2;
        }
        uVar3 = sub_main_001FAF94(0x695c10,data_0062BA50,param_1,param_2,param_3);
        if (-1 < (int)uVar3) {
          data_0062BA50 = sub_main_001FAF74(0x695c10,data_0062BA50,1);
          data_0062BA54 = data_0062BA54 + 1;
          if (param_5 != 0) {
            uVar3 = sub_main_001FB76C();
            if ((uVar3 & 0x80000000) == 0) {
              data_0062BA54 = 0;
            }
            else if (((int)uVar3 < 0) && (uVar3 >> 0x1b != 0x19 && uVar3 != 0xf9610c02)) {
              sub_main_00125140(uVar3,0x1fb86c);
            }
          }
          uVar2 = sub_main_001FAF24((Unk_sub_001FAF24_Arg0 *)0x695c10);
          *param_4 = uVar2 - data_0062BA54;
        }
      }
    }
  }
  return uVar3;
}

