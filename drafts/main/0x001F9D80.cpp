//! 0x001F9D80 sub_main_001F9D80
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_00133D4C(...);
extern "C" int sub_main_00133E70(...);
extern "C" uint sub_main_00170680(...);
extern "C" void sub_main_00170794(...);
extern "C" void sub_main_001FAF30(...);
extern "C" uint sub_main_001FB7A4(...);
extern "C" int sub_main_002C35F0(void);
extern "C" undefined4 sub_main_002FF220(...);
extern int data_001FA0FC;
extern char data_001FA100[];
extern uint data_001FA104;
extern int data_001FA108;
extern u32 data_001FA10C[];
extern int data_001FA110;
extern int data_001FA114;
extern int data_001FA118;
extern "C" uint sub_main_001F9D80(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5, uint param_6,undefined4 param_7)
{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  pcVar1 = data_001FA100;
  uVar4 = data_001FA104;
  if (*data_001FA100 == '\0') {
    iVar2 = sub_main_00133D4C(0,&data_001FA0FC);
    if (iVar2 < 0) {
      sub_main_00125140(iVar2,0x1f9be4);
    }
    uVar3 = sub_main_002FF220(&data_001FA108);
    iVar2 = sub_main_00133E70(data_001FA10C,&data_001FA108,uVar3,0);
    if (iVar2 < 0) {
      sub_main_00125140(iVar2,0x1f9c0c);
    }
    sub_main_00170680(&data_001FA110,param_1,param_2,1,3);
    iVar2 = data_001FA110;
    uVar4 = sub_main_001FB7A4(*(undefined4 *)(data_001FA110 + 0x14),param_2,param_3 + param_4,
                              param_4 >> 3,param_5 + param_6,param_6 >> 3,param_7);
    if ((u32)(-1) < (u32)((int)uVar4)) {
      iVar2 = *(int *)(iVar2 + 8);
      *(int *)(pcVar1 + 0xc) = iVar2;
      sub_main_001FAF30(&data_001FA118,iVar2 + 0x10,param_3 + param_4 + 0x10,param_4 >> 3,0,1);
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar1[8] = '\0';
      pcVar1[9] = '\0';
      pcVar1[10] = '\0';
      pcVar1[0xb] = '\0';
      pcVar1[1] = (char)param_7;
      *pcVar1 = '\x01';
      return 0;
    }
    if ((((int)uVar4 < 0) && (uVar4 >> 0x1b != 0x19)) && (uVar4 != data_001FA114)) {
      sub_main_00125140(uVar4,0x1f9c9c);
    }
    sub_main_00170794(&data_001FA110);
    armintr_svc35();
    if (*data_001FA10C < 0) {
      sub_main_00125140(*data_001FA10C,0x1f9cb8);
    }
    iVar2 = sub_main_002C35F0();
    if (iVar2 < 0) {
      sub_main_00125140(iVar2,0x1f9cd0);
    }
  }
  return uVar4;
}

