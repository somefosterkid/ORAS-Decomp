//! DllTradelist:0x00006F2C sub_DllTradelist_00006F2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000007C8(...);
extern code * data_000001B4;
extern code * data_000004E4;
extern code * data_000007CC;
extern "C" void sub_DllTradelist_00006F2C(u8 *param_1,int param_2)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),2,1);
    sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),1);
    if (!(*(int *)(param_1 + 0x10d0) == -1)) {
      sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),0x15,1);
    } else {
      sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),0x15,0);
    }
    cVar1 = *(char *)(param_1 + 0x128);
joined_r0x00006fb4:
    if (cVar1 == '\0') {
      uVar2 = *(undefined4 *)(param_1 + 0x12d0);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x12d0);
    }
                    /* WARNING: Could not recover jumptable at 0x000004e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_000004E4)(uVar2,2,cVar1 != '\0');
    return;
  }
  if (param_2 == 1 || param_2 == 4) {
    sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),0x15,0);
    sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),2,0);
    uVar2 = *(undefined4 *)(param_1 + 0x12d0);
    uVar3 = 1;
  }
  else {
    if (param_2 == 2) {
      sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),0x15,1);
      sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),2,1);
      sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),1);
      cVar1 = *(char *)(param_1 + 0x128);
      goto joined_r0x00006fb4;
    }
    if (param_2 != 3) {
                    /* WARNING: Could not recover jumptable at 0x000001b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*data_000001B4)(0,0);
      return;
    }
    sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),0x15,0);
    sub_DllTradelist_000007C8(*(undefined4 *)(param_1 + 0x12d0),2,0);
    uVar2 = *(undefined4 *)(param_1 + 0x12d0);
    uVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000007c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_000007CC)(uVar2,1,uVar3);
  return;
}

