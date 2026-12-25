//! 0x002CD8C0 sub_main_002CD8C0
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_002D7F4C(...);
extern "C" void sub_main_002D7F94(...);
extern "C" void sub_main_002DAE14(...);
extern "C" int sub_main_002DAEB8(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern uint data_002CD7DC;
extern "C" undefined4 sub_main_002CD8C0(s32 unused, uint *param_1, uint param_2, uint param_3, uint param_4)
{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  Unk_main_vtable_005DAE24 *a0;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar3 = data_002CD7DC;
  *(undefined1 *)(param_1 + 1) = 0;
  if ((param_2 & 3) == 0) {
    uVar1 = data_002CD7DC + param_4 * 0x31;
    uVar5 = data_002CD7DC;
    if (((param_4 == 0) || ((param_4 < 0x1000 && (uVar5 = uVar1, uVar1 != 0)))) &&
       (uVar5 <= param_3)) {
      *param_1 = param_2;
      *(uint *)(param_2 + 0xa68) = param_4;
      a0 = (Unk_main_vtable_005DAE24 *)*param_1;
      uVar4 = *(uint *)(a0[1].unk_4 + 0x47c);
      if ((uVar4 != 0) && (uVar3 = uVar1, 0xfff < uVar4)) {
        uVar3 = 0;
      }
      sub_main_0015EBE0(a0,uVar3);
      pbVar6 = a0[2].unk_4;
      if (uVar4 != 0) {
        pbVar2 = pbVar6 + uVar4 * 0x10;
        *(byte **)(a0[1].unk_4 + 0x474) = pbVar6;
        pbVar6 = pbVar2 + param_4 * 0x21;
        *(byte **)(a0[1].unk_4 + 0x478) = pbVar2;
        *(uint *)(a0[1].unk_4 + 0x47c) = uVar4;
        sub_main_002DAE14(a0, 0);
        sub_main_002DAEB8((byte *)a0);
      }
      sub_main_002D7F94(a0);
      sub_main_003016E0(param_1 + 2,0xf8, 0);
      sub_main_002D7F4C(param_1);
      if ((int)pbVar6 - (int)a0 == uVar5) {
        *(undefined1 *)(param_1 + 1) = 1;
        return 1;
      }
    }
  }
  return 0;
}

