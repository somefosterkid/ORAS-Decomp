//! 0x00152E24 sub_main_00152E24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint *sub_main_0016AFCC(byte *);
extern "C" undefined4 sub_main_0016AFD8(int, int);
extern "C" uint *sub_main_0016B00C(int, int);
extern "C" undefined4 sub_main_0016B048(uint *);
extern "C" undefined1 sub_main_0016B084(uint *);
extern "C" undefined1 sub_main_0016B0AC(uint *);
extern "C" undefined1 sub_main_0016B0D8(uint *);
extern "C" uint sub_main_0016B100(uint *);
extern "C" undefined1 sub_main_0016B174(uint *);
extern "C" void sub_main_0016C00C(uint *, int);
//! 0x00152E24 sub_main_00152E24
extern "C" undefined4 sub_main_00152E24(u8 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)
{
  
  uint *puVar4;
  undefined1 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar5;
  
  uVar2 = sub_main_0016AFD8(*(undefined4 *)(param_1 + 4),param_3);
  undefined4 a_20 = uVar2;
  puVar3 = (uint *)sub_main_0016B00C(a_20,param_4);
  puVar4 = (uint *)sub_main_0016AFCC(*(byte **)(param_1 + 4));
  uVar5 = *puVar3;
  if (uVar5 < *puVar4) {
    if (puVar4 + uVar5 * 2 + 1 != (uint *)0x0) {
      *param_2 = puVar4[uVar5 * 2 + 1];
      param_2[1] = puVar4[uVar5 * 2 + 2];
      uVar5 = sub_main_0016B100(puVar3);
      param_2[5] = uVar5;
      uVar2 = sub_main_0016B048(puVar3);
      sub_main_0016C00C(param_2 + 2,uVar2);
      uVar1 = sub_main_0016B084(puVar3);
      *(undefined1 *)((int)param_2 + 0xd) = uVar1;
      uVar1 = sub_main_0016B0D8(puVar3);
      *(undefined1 *)((int)param_2 + 0xe) = uVar1;
      uVar1 = sub_main_0016B0AC(puVar3);
      *(undefined1 *)((int)param_2 + 0xf) = uVar1;
      uVar1 = sub_main_0016B174(puVar3);
      *(undefined1 *)(param_2 + 4) = uVar1;
      return 1;
    }
  }
  return 0;
}

