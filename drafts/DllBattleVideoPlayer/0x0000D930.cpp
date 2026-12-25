//! DllBattleVideoPlayer:0x0000D930 sub_DllBattleVideoPlayer_0000D930
#include "types.h"
#include "DllBattleVideoPlayer/Unk_DllBattleVideoPlayer_vtable_0000FEE4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllBattleVideoPlayer_00000AA0(...);
extern undefined4 * data_0000FEE4;
extern "C" void sub_DllBattleVideoPlayer_0000D930(Unk_DllBattleVideoPlayer_vtable_0000FEE4 *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_DllBattleVideoPlayer_00000AA0();
  *(undefined4 * *)puVar1 = data_0000FEE4;
  puVar1[9] = 0;
  puVar1[10] = param_2;
  return;
}

