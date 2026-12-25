//! 0x00148AE0 sub_main_00148AE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00616DD8[];
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_0012605C(int);
extern "C" undefined1 * sub_main_0012607C(int param_1);
extern "C" int sub_main_001260B4(...);
extern "C" void sub_main_001261A0(void);
extern "C" void sub_main_001261CC(int param_1);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_001265A4(void);
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" uint sub_main_00133EDC(void);
extern "C" int sub_main_00133F48(void);
extern "C" int sub_main_00133F58(void);
extern "C" undefined4 sub_main_00164F64(undefined4 param_1);
extern "C" int sub_main_00165098(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4);
extern "C" int sub_main_00148AE0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = sub_main_001260B4();
  if ((iVar3 != 0) || (iVar3 = sub_main_00133F58(), iVar5 = ((int)0xC8A0CC04), iVar3 != 0)) {
    iVar3 = sub_main_001260B4(iVar3);
    if (iVar3 != 0) {
      *(undefined1 *)(data_00616DD8 + 1) = 1;
      sub_main_00133EDC();
    }
    sub_main_00164F64(param_1);
    sub_main_001261CC(0);
    iVar4 = sub_main_00133F48();
    iVar3 = ((int)0xC8A0CC02);
    iVar1 = ((int)0xE0A0CC08);
    iVar2 = ((int)0xC8A0CFF0);
    if (iVar4 != 0) {
      sub_main_0012607C(1);
      iVar3 = ((int)0xC8A0CC02);
      iVar1 = ((int)0xE0A0CC08);
      iVar2 = ((int)0xC8A0CFF0);
    }
    while( true ) {
      sub_main_00126244();
      iVar5 = sub_main_00165098(param_1,param_2,param_3,param_4);
      sub_main_001265A4();
      if ((iVar5 != iVar2 && iVar5 != iVar1) && iVar5 != iVar3) break;
      sub_main_00133218((int)((ulonglong)((int)0xF4240) * 10),
                        (int)((ulonglong)((int)0xF4240) * 10 >> 0x20));
    }
    if (iVar4 != 0) {
      iVar3 = sub_main_00133F48();
      if (iVar3 == 0) {
        sub_main_0012605C(1);
      }
    
    if (iVar5 < 0) {
      sub_main_00125140(iVar5,0x148bd8);
    }
    sub_main_001261A0();
  } else {
      iVar3 = sub_main_00133F48();
      if (iVar3 != 0) {
        sub_main_0012607C(1);
      }
    
    if (iVar5 < 0) {
      sub_main_00125140(iVar5,0x148bd8);
    }
    sub_main_001261A0();
  }}
  return iVar5;
}

