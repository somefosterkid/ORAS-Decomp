//! DllBattleVideoPlayer:0x000012EC sub_DllBattleVideoPlayer_000012EC
// twin of 0x00163BAC sub_main_00163BAC (tools/g6/twinxfer.py, distance 0)
//@flags: O0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllBattleVideoPlayer_00009D8C(void);
extern "C" void sub_DllBattleVideoPlayer_000012EC(void)
{
  sub_DllBattleVideoPlayer_00009D8C();
  return;
}