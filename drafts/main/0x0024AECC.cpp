//! 0x0024AECC sub_main_0024AECC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" int sub_main_0024A62C(...);
extern "C" void sub_main_0024A744(int param_1);
extern "C" void sub_main_0024A920(int param_1);
extern "C" void sub_main_0024AB10(int param_1);
extern "C" void sub_main_0024ACE4(int param_1);
extern "C" void sub_main_0024B100(int param_1);
extern int data_0024B004;
extern int data_005D64E0;
extern "C" void sub_main_0024AECC(Unk_main_vtable_005D66D0 *param_1)
{
  code *UNRECOVERED_JUMPTABLE_00;
  int *puStack_18;
  code *pcStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  if ((char)param_1->m_f0 == '\x02') {
    switch(*(undefined1 *)&param_1->m_98) {
    case 0:
      pcStack_14 = (code *)sub_main_0024A744;
      uStack_10 = 0;
      puStack_18 = &data_005D64E0;
      puStack_c = &data_0024B004;
      sub_main_00178FC0(param_1,(int)&puStack_18);
      break;
    case 1:
      pcStack_14 = (code *)sub_main_0024B100;
      uStack_10 = 0;
      puStack_18 = &data_005D64E0;
      puStack_c = &data_0024B004;
      sub_main_00178FC0(param_1,(int)&puStack_18);
                    /* WARNING: Could not recover jumptable at 0x0024ad88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    case 2:
      pcStack_14 = (code *)sub_main_0024AB10;
      uStack_10 = 0;
      puStack_18 = &data_005D64E0;
      puStack_c = &data_0024B004;
      sub_main_00178FC0(param_1,(int)&puStack_18);
                    /* WARNING: Could not recover jumptable at 0x0024adb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    case 3:
      pcStack_14 = (code *)sub_main_0024A920;
      uStack_10 = 0;
      puStack_18 = &data_005D64E0;
      puStack_c = &data_0024B004;
      sub_main_00178FC0(param_1,(int)&puStack_18);
                    /* WARNING: Could not recover jumptable at 0x0024ade0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    case 4:
      pcStack_14 = (code *)sub_main_0024ACE4;
      uStack_10 = 0;
      puStack_18 = &data_005D64E0;
      puStack_c = &data_0024B004;
      sub_main_00178FC0(param_1,(int)&puStack_18);
                    /* WARNING: Could not recover jumptable at 0x0024ae0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    return;
  }
  sub_main_0024A62C(param_1,param_1->m_118,param_1->m_11c,param_1->m_120);
  return;
}

