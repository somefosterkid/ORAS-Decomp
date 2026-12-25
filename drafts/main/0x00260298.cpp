//@flags: O2
//! 0x00260298 sub_main_00260298
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00176598(u8 *);
extern "C" undefined4 sub_main_001792BC(...);
extern "C" int sub_main_00179C74(u8 *, int);
extern "C" void sub_main_0017E9BC(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_002916D8(int, int);
extern "C" u8 *sub_main_00260298(u8 *param_1) {
  s32 k0 = 0;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4; undefined4 *uVar4_p;
  
  iVar2 = sub_main_0017F058();
  if (iVar2 == 0) {
    iVar2 = k0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  sub_main_0017E9BC(iVar2 + 0x58);
  puVar3 = (undefined4 *)sub_main_00184910(0xc);
  uVar4_p = sub_main_00184910(0xc);
  ((undefined4 * *)puVar3)[2] = uVar4_p;
  *puVar3 = k0;
  puVar3[1] = 1;
  sub_main_001792BC();
  iVar2 = sub_main_0018490C(0x44);
  uVar4 = k0;
  if (iVar2 != 0) {
    uVar4 = sub_main_002916D8(iVar2,k0);
  }
  uVar1 = sub_main_00176598(param_1);
  sub_main_001792BC(uVar1,3,uVar4);
  sub_main_00179C74(param_1 + 0x10,8);
  return param_1;
}
