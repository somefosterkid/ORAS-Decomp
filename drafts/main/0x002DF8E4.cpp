//@flags: O2
//! 0x002DF8E4 sub_main_002DF8E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF360(byte *);
extern "C" int sub_main_001CF448(int, int, int, int, byte * *);
extern "C" int sub_main_001CF57C(byte *, int, int, int, int, int *);
extern "C" int sub_main_001CF5D0(byte *, int);
extern "C" undefined4 sub_main_001D103C(void);
extern "C" int sub_main_001D10FC(...);
extern "C" undefined4 sub_main_002DF8E4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 param_3_c = param_3;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  
  iVar1 = ((int)0xE8920005);
  uVar4 = 0;
  pbStack_34 = (byte *)0x0;
  iStack_30 = 0;
  iVar2 = sub_main_001D10FC(*(undefined4 *)(((int)0xE8920005) + 0xc),1,
                            *(undefined4 *)(((int)0xE8920005) + 0x10),*(undefined4 *)(param_1 + 0xc),
                            *(undefined4 *)(param_1 + 8),auStack_28,&iStack_30);
  if ((((iVar2 == 0) &&
       (iVar2 = sub_main_001CF448(*(undefined4 *)(iVar1 + 8),6,0x82,4,&pbStack_34), iVar2 == 0)) &&
      (iVar2 = sub_main_001CF5D0(pbStack_34,iStack_30), iVar2 == 0)) &&
     ((iVar2 = sub_main_001CF57C(pbStack_34,param_2,param_3_c,param_4,param_5,&iStack_2c), iVar2 == 0
      && (iStack_2c != 0)))) {
    uVar4 = ((undefined4)0xE3A08020);
  }
  if (pbStack_34 != (byte *)0x0) {
    sub_main_001CF360(pbStack_34);
  }
  if (iStack_30 != 0) {
    sub_main_001D103C();
  }
  if (iVar2 != 0) {
    return ((undefined4)0xE3A0B082);
  }
  
  return uVar4;
}

