//! DllBattle:0x000BB588 sub_DllBattle_000BB588
#include "types.h"
#include "DllBattle/sub_DllBattle_0001D9EC.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_000D3690.h"
#include "DllBattle/sub_DllBattle_000D36C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllBattle_000BB588(u32 param_1, u8 *param_2, u32 param_3)
{
  bool bVar1;
  u32 uVar2;
  u8 *pbVar3;
  u32 b;
  u32 uVar4;
  
  uVar2 = sub_DllBattle_00071668(3);
  if (uVar2 == param_3) {
    pbVar3 = sub_DllBattle_0001D9EC(param_2);
    uVar2 = sub_DllBattle_000D3690(pbVar3,1);
    uVar4 = 0;
    while (uVar4 < uVar2) {
        b = sub_DllBattle_000D36C4(pbVar3,1,uVar4);
        bVar1 = sub_DllBattle_000504E4(param_3,b);
        if (bVar1) {
          sub_DllBattle_00050DC0(0x32,0x2000);
          return;
        }
        uVar4 = uVar4 + 1 & 0xff;
    }
  }
  return;
}

