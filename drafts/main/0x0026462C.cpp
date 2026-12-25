//@flags: O2
//! 0x0026462C sub_main_0026462C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" short * sub_main_001001E0(...);
extern "C" undefined2 * sub_main_00102E30(...);
extern "C" void sub_main_00188A88(...);
extern "C" undefined4 sub_main_002643E8(...);
extern "C" undefined4 sub_main_0026462C(u8 *param_1,undefined2 *param_2)
{
  undefined2 *param_2_c = param_2;
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined1 auStack_440 [510];
  undefined2 uStack_242;
  undefined1 auStack_240 [510];
  undefined2 uStack_42;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [8];
  u8 *iStack_30;
  undefined2 *puStack_2c;
  
  iStack_3c = *(int *)(param_1 + 0x4c);
  iStack_30 = param_1;
  uStack_40 = *(undefined4 *)(iStack_3c + 8);
  puStack_2c = param_2_c;
  sub_main_00188A88(auStack_38,param_1 + 0x3c,&uStack_40,&iStack_3c);
  iVar1 = _Z11Unk_WStrLenPKt(param_2_c);
  puVar4 = param_2_c + iVar1;
  if (param_2_c < puVar4) {
    do {
      puVar2 = (undefined2 *)sub_main_00102E30(param_2_c,0x3d);
      *puVar2 = 0;
      sub_main_001001E0(auStack_440,param_2_c,0x100);
      uStack_242 = 0;
      *puVar2 = 0x3d;
      puVar3 = (undefined2 *)sub_main_00102E30(puVar2 + 1,0x7c);
      *puVar3 = 0;
      sub_main_001001E0(auStack_240,puVar2 + 1,0x100);
      uStack_42 = 0;
      param_2_c = puVar3 + 1;
      *puVar3 = 0x7c;
      sub_main_002643E8(iStack_30,auStack_440,auStack_240);
    } while (param_2_c < puVar4);
  }
  return 1;
}

