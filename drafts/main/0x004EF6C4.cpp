//! 0x004EF6C4 sub_main_004EF6C4
// fuzzy twin of 0x0029687C sub_main_0029687C (tools/g6/fuzzytwin.py, similarity 0.970)
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002967A0(...);
extern "C" void sub_main_004EF6C4(Unk_main_vtable_005D66D0 *param_1,int *param_2)
{
  int iVar1;
  uint uVar3;
  undefined4 *puVar2;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),param_1->m_6c);
  if (iVar1 == 0) {
    undefined4 auStack_14 [2];
    undefined1 auStack_20 [12];
    auStack_14[0] = 0x80010004;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_20,auStack_14);
    sub_main_002967A0(param_1,puVar2);
  }
  else {
    param_2[2] = (int)param_1->m_84;
    if ((uVar3 = param_1->m_140) != param_1->m_144) {
                    /* WARNING: Could not recover jumptable at 0x002966e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      int * param_2_t88 = param_2;
                    
                    
      uint uVar3_t8 = uVar3;
                    
                    
      (**(code **)(*param_2_t88 + 0x54))(param_2_t88,uVar3_t8,param_1->m_144 - uVar3_t8);
      return;
    }
  }
  return;
}