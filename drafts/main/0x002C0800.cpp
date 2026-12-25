//! 0x002C0800 sub_main_002C0800
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/Unk_sub_002C0E54_Arg0.h"
#include "main/Unk_sub_002C0E54_Arg1.h"
extern int data_006172A8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C0E54(Unk_sub_002C0E54_Arg0 *, Unk_sub_002C0E54_Arg1 *);
extern "C" int sub_main_002C5A08(uint *, u8 *);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_002C0800(int param_1,undefined4 param_2,u8 *param_3,byte param_4,undefined4 param_5, undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9, undefined4 param_10)
{
  int iVar1;
  byte *pbVar2;
  Unk_sub_002C0E54_Arg0 *ua_r5;
  uint *ua_r7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return param_1;
  }
  if (ua_r5->pad_2948[5] != 0) {
    if (ua_r7 == (uint *)0x0) {
      return param_1;
    }
    pbVar2 = ua_r5->pad_2940;
    sub_main_002C0E54(ua_r5,*(Unk_sub_002C0E54_Arg1 **)pbVar2);
    sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(*(int *)pbVar2 + 0x10),param_3,param_4);
    ua_r7 = *(uint **)pbVar2;
    param_3 = param_3 + 0x10;
  }
  if (ua_r7 == (uint *)0x0) {
    return -0x1f1eb7da;
  }
  param_9 = param_6;
  param_8 = param_5;
  if (data_006172A8.m_1 != 0) {
    if (200 < param_3) {
      return -0x1efeec17;
    }
    param_7 = data_006172A8.m_0c;
    iVar1 = sub_main_002C5A08(&param_7,param_3);
    if (iVar1 != -0x36dfe7e6) {
      return iVar1;
    }
  }
  return -0x1f5eec08;
}

