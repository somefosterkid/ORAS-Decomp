//@flags: fpreg
//! 0x004212BC sub_main_004212BC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(void* p, Unk_main_vtable_005D66D0 *);
extern "C" uint sub_main_0016037C(...);
extern "C" Unk_main_vtable_005D66D0 *sub_main_001FA5F0(Unk_main_vtable_005DDC08 *);
extern "C" undefined4 sub_main_001FA610(...);
extern "C" void sub_main_001FB108(void *, int, int, int);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DAE24 *);
extern "C" undefined4 sub_main_004212BC(undefined4 param_1,Unk_main_vtable_005D66D0 *param_2, Unk_main_vtable_005DDC08 *param_3,Unk_main_vtable_005DAE24 *param_4, Unk_main_vtable_005D66D0 *param_5,undefined4 *param_6)
{
  Unk_main_vtable_005DDC08 *param_3_c = param_3;
  Unk_main_vtable_005D66D0 *pUVar1;
  Unk_main_vtable_005DAE24 *xo_r3;
  int iStack_20;
  
  iStack_20 = -1;
  sub_main_001FB108((void *)0x0,0,0,(int)&iStack_20);
  if ((iStack_20 == 0) &&
     (pUVar1 = (Unk_main_vtable_005D66D0 *)sub_main_001FA5F0(param_3_c), pUVar1 <= param_5)) {
    sub_main_0015EBE0(param_4,param_5);
    sub_main_00300CDC(param_4,(Unk_main_vtable_005DAC48 *)param_2,param_3_c,xo_r3);
    armintr_svc25();
    if ((int)*param_6 < 0) {
      sub_main_0016037C((Unk_main_vtable_005DEBD8 *)*param_6);
    }
    sub_main_001FA610(param_4,param_3_c,(uint)pUVar1,0);
    return 1;
  }
  return 0;
}

