//! 0x00118BC4 sub_main_00118BC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133D4C(void);
extern "C" uint sub_main_00133E70(int *, int, int, int);
extern "C" undefined8 sub_main_00146078(void);
extern "C" undefined4 sub_main_002FF220(int);
extern undefined1 data_00118C60[];
extern int data_005AEE94[];
extern u8 data_00118C68[];
extern uint data_00118C6C;
extern uint data_00118C70;
extern "C" uint sub_main_00118BC4(void)
{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  piVar2 = data_005AEE94;
  puVar1 = data_00118C60;
  if (*(int *)(data_00118C60 + 4) == 0) {
    uVar7 = *(undefined4 *)(data_00118C68 + 4);
    iVar4 = sub_main_00133D4C();
    if (iVar4 < 0) {
      sub_main_00146078();
    }
    uVar3 = data_00118C6C;
    uVar6 = data_00118C70;
    if (*piVar2 == 0) {
      uVar5 = sub_main_002FF220(uVar7);
      uVar6 = sub_main_00133E70(piVar2,uVar7,uVar5,0);
      if ((uVar6 & 0x80000000) != 0) {
        uVar6 = uVar3;
      }
    }
    if ((uVar6 & 0x80000000) == 0) {
      *puVar1 = 1;
    }
    else if (uVar6 == uVar3) {
      return uVar6;
    }
  }
  *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + 1;
  return 0;
}

