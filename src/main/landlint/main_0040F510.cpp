//! 0x0040F510 sub_main_0040F510
#include "types.h"
#include "main/Unk_sub_main_0040F510_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_004099D4(...);
extern "C" int sub_main_00412B34(...);
extern "C" int sub_main_00412E54(...);
extern "C" int sub_main_00414008(...);
extern "C" int sub_main_0040F510(Unk_sub_main_0040F510_Arg0 *param_1) {
  int iVar1;
  undefined1 auStack_a0 [88];
  undefined1 auStack_48 [64];
  
  sub_main_00414008(auStack_48,0x1e,param_1->m_10,param_1->m_14,
                    (int)param_1->m_18);
  sub_main_00412E54(auStack_a0,0x2c,param_1->m_10,param_1->m_14,
                    (int)param_1->m_18);
  iVar1 = sub_main_00412B34(param_1->m_10,auStack_48,0);
  if (iVar1 == 0) {
    sub_main_004099D4(param_1,param_1->m_10,auStack_a0,
                      param_1->m_1C,param_1->m_20);
    iVar1 = (int)param_1->m_8;
  }
  return iVar1;
}

