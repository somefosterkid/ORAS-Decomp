//@flags: fpreg
//! 0x0053B2FC sub_main_0053B2FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_001732E4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_001765A8(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0053B278(...);
//! 0x0053B2FC sub_main_0053B2FC
extern "C" void sub_main_0053B2FC(u8 *param_1,int *param_2)
{
  int*param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    auStack_1c[0] = ((int)0x80010004);
    uVar2 = sub_main_00173464(&uStack_28,auStack_1c);
    sub_main_0053B278(param_1,uVar2);
  }
  else {
    param_2_c[2] = *(int *)(param_1 + 0x84);
    (**(code **)(*param_2_c + 0x58))(param_2_c,*(undefined4 *)(param_1 + 0x80));
    iVar1 = *(int *)(param_1 + 300);
    if (*(int *)(param_1 + 0x130) != iVar1) {
      do {
        uStack_28 = 0;
        uStack_24 = 0;
        sub_main_001765A8(iVar1 + 4,&uStack_28);
        sub_main_001765A8(iVar1 + 0xc,&uStack_24);
        (**(code **)(*param_2_c + 0xc))(auStack_20,param_2_c,uStack_28,uStack_24);
        sub_main_001732E4(uStack_28);
        sub_main_001732E4(uStack_24);
        iVar1 = iVar1 + 0x14;
      } while (*(int *)(param_1 + 0x130) != iVar1);
    }
    if ((iVar1 = *(int *)(param_1 + 0x13c)) != *(int *)(param_1 + 0x140)) {
                    /* WARNING: Could not recover jumptable at 0x0053b1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      int iVar1_t99 = iVar1;
                    
                    
      (**(code **)(*param_2_c + 0x54))(param_2_c,iVar1_t99,*(int *)(param_1 + 0x140) - iVar1_t99);
      return;
    }
  }
  return;
}

