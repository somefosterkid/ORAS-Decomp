//! 0x00201854 sub_main_00201854
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(void);
extern "C" void sub_main_002DDB30(int *);
extern int data_006170EC;
extern int data_006170E4;
extern int data_006170F8;
extern "C" void sub_main_00201854(void)
{
  int iVar1;
  
  if (data_006170EC != 0) {
    if (data_006170E4 != 0) {
      sub_main_00146078();
    }
    iVar1 = 0;
    do {
      if (*(int *)(iVar1 * 4 + 0x66e220) != 0) {
        sub_main_00146078();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
    sub_main_002DDB30((int *)0x66e280);
    armintr_svc35();
    data_006170EC = 0;
    data_006170F8 = 0;
  }
  return;
}

