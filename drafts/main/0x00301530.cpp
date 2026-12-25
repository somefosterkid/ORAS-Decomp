//@flags: O2
//! 0x00301530 sub_main_00301530
#include "types.h"
#include "main/Unk_main_flow_001034A0_A3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00301440(Unk_main_flow_001034A0_A3 *);
extern "C" int sub_main_003023F0(int);
extern "C" int sub_main_003023FC(Unk_main_flow_001034A0_A3 *);
extern "C" int sub_main_00302440(int);
extern "C" undefined4 sub_main_00301530(Unk_main_flow_001034A0_A3 *param_1,u32 param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = param_1->m_14;
  if (((param_1->m_c & 3U) == 0) || (iVar1 = sub_main_003023F0(iVar7), iVar1 != 0)) {
    return 2;
  }
  if (param_3 != 0) {
    if (param_3 != 1) {
      if (param_3 != 2) {
        return 2;
      }
      iVar7 = sub_main_00302440(iVar7);
      uVar2 = param_1->m_c | 0x10;
      param_1->m_c = uVar2;
      if (iVar7 < 0) {
        sub_main_00301440(param_1);
        return 1;
      }
      if ((int)(uVar2 << 0xf) < 0) {
        uVar2 = param_1->m_2c;
        if (param_1->m_2c <= (uint)param_1->m_4) {
          uVar2 = param_1->m_4;
        }
        iVar1 = (uVar2 + param_1->m_18) - param_1->m_10;
        if (iVar7 < iVar1) {
          iVar7 = iVar1;
        }
      }
      param_2 = param_2 + iVar7;
    } else {
      iVar7 = sub_main_003023FC(param_1);
      param_2 = iVar7 + param_2;
    }
  }
  if (param_2 < 0) {
    return 2;
  }
  uVar2 = param_1->m_4;
  uVar4 = param_1->m_c;
  if ((param_1->m_2c < uVar2) && (param_1->m_2c = uVar2, (int)(uVar4 << 0xe) < 0)) {
    uVar4 = uVar4 & 0xfffdffff | 0x10;
  }
  iVar7 = param_1->m_18;
  if (iVar7 <= param_2) {
    uVar3 = param_1->m_2c;
    uVar5 = uVar2;
    if (uVar2 < uVar3) {
      uVar5 = uVar3;
    }
    uVar6 = param_1->m_10;
    if (param_2 < (int)((uVar5 + iVar7) - uVar6)) {
      uVar5 = uVar2;
      if (uVar2 < uVar3) {
        uVar5 = uVar3;
      }
      if (uVar5 != uVar6) {
        iVar7 = param_2 - iVar7;
        param_1->m_8 = iVar7 - param_1->m_1c;
        if (uVar2 < uVar3) {
          uVar2 = uVar3;
        }
        param_1->m_0 = iVar7 - (uVar2 - uVar6);
        param_1->m_4 = uVar6 + iVar7;
        uVar4 = uVar4 & 0xffffffdf;
        goto LAB_00301eee;
      }
    }
  }
  uVar4 = uVar4 | 0x20;
  param_1->m_8 = 0;
  param_1->m_28 = param_2;
  param_1->m_0 = 0;
LAB_00301eee:
  param_1->m_c = uVar4 & 0xffd7cfbf;
  param_1->m_pad1[0x14] = 0;
  return 0;
}

