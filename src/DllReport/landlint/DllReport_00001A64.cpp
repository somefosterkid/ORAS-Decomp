//@flags: fpreg
//! DllReport:0x00001A64 sub_DllReport_00001A64
#include "types.h"
#include "DllReport/sub_DllReport_00000448.h"
#include "DllReport/sub_DllReport_00000450.h"
#include "DllReport/Unk_sub_DllReport_00001A64_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllReport_00001A64(Unk_sub_DllReport_00001A64_Arg0 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 *param_7) {
  undefined4 *param_7_c = param_7;
  sub_DllReport_00000448(param_1->m_5C,0,param_2,4,0,1);
  sub_DllReport_00000448(param_1->m_5C,1,param_3,2,0,1);
  sub_DllReport_00000448(param_1->m_5C,2,param_4,3,0,1);
  sub_DllReport_00000450(param_1->m_5C,0,*param_7_c,0xb);
  sub_DllReport_00000448(param_1->m_5C,0,param_5,2,0,1);
  sub_DllReport_00000450(param_1->m_5C,0,param_7_c[1],0xc);
  sub_DllReport_00000448(param_1->m_5C,0,param_6,2,2,1);
  sub_DllReport_00000450(param_1->m_5C,0,param_7_c[2],0xd);
  return;
}

