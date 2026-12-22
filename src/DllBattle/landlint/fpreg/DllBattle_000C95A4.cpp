//@flags: fpreg
//! DllBattle:0x000C95A4 sub_DllBattle_000C95A4
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_00063DCC.h"
extern "C" int sub_DllBattle_0006B98C(Unk_main_vtable_005DF560 *);
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" void sub_DllBattle_000C95A4(u32 param_1, Unk_main_vtable_005DF560 *param_2, int param_3)
{
  if (sub_DllBattle_0006B98C(param_2) == 0) {
    int iVar6 = 0;
    if (sub_DllBattle_00071668(3) == param_3) {
      int count = sub_DllBattle_00071668(5);
      for (u32 i = 0; i < (u32)count; i++) {
        int id = sub_DllBattle_00071668(i + 6 & 0xff);
        void *self = sub_DllBattle_00058C4C(param_2, (u8)id);
        if (sub_DllBattle_00063DCC(self)) {
          iVar6 = iVar6 + 1;
        }
      }
      if (iVar6 != 0) {
        BattleMsgWork *work = (BattleMsgWork *)sub_DllBattle_0006FCC0((u8 *)param_2,0xd,param_3);
        work->m_0c = (u8)param_3;
        work->m_16 = 1;
        *(u32 *)work->m_00 = *(u32 *)work->m_00 | 0x800000;
        work->m_04 = 1;
        work->m_17 = (u8)iVar6;
        sub_DllBattle_0006D88C(param_2,work);
        return;
      }
    }
  }
  return;
}
