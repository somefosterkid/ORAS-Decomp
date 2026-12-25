//! DllBattleVideoPlayer:0x00003658 sub_DllBattleVideoPlayer_00003658
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" void sub_DllBattleVideoPlayer_00001570(int param_1,char param_2);
//! DllBattleVideoPlayer:0x00003658 sub_DllBattleVideoPlayer_00003658
extern "C" undefined4 sub_DllBattleVideoPlayer_00003658(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(**(int **)(param_1 + 0x4f8) + 8);
  { int sb0 = param_1 + 0x10; if (*(char *)(sb0 + 0x20) == '\0') {
    { int k0 = 0; int k1 = 0x12; int k2 = 1; int k3 = 1; sub_DllBattleVideoPlayer_00000220(uVar1,k0,k1,k2,k3);
   }}
  else {
    { int k4 = 0; int k5 = 0xc; int k6 = 1; int k7 = 1; sub_DllBattleVideoPlayer_00000220(uVar1,k4,k5,k6,k7);
   }}
  if (!((uint)*(byte *)(param_1 + 0x30) < (uint)*(byte *)(param_1 + 0x2f))) {
    sub_DllBattleVideoPlayer_00001570
              (param_1,((uint)*(byte *)(sb0 + 0x20) - (uint)*(byte *)(sb0 + 0x1F)) + -1);
  } else {
    sub_DllBattleVideoPlayer_00001570(param_1,0);
  } }
  return 4;
}

