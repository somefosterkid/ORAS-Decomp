//! DllBattleVideoPlayer:0x000018BC sub_DllBattleVideoPlayer_000018BC
#include "types.h"
#include "DllBattleVideoPlayer/sub_DllBattleVideoPlayer_00000228.h"
#include "DllBattleVideoPlayer/Unk_sub_DllBattleVideoPlayer_000018BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBattleVideoPlayer_000018BC(Unk_sub_DllBattleVideoPlayer_000018BC_Arg0 *param_1, s32 af_p1, s32 af_p2) {
  int iVar1;
  u32 uVar2;
  
  iVar1 = sub_DllBattleVideoPlayer_00000228(param_1, af_p1, af_p2);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = param_1->m_28;
  }
  return uVar2;
}

