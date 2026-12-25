//! DllBattleVideoSave:0x00000794 sub_DllBattleVideoSave_00000794
#include "types.h"
#include "DllBattleVideoSave/Unk_DllBattleVideoSave_this_00000794.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoSave_00000228(Unk_DllBattleVideoSave_this_00000794 *);
extern "C" int sub_DllBattleVideoSave_00000230(...);
extern "C" int sub_DllBattleVideoSave_00000238(...);
extern "C" void sub_DllBattleVideoSave_0000129C(Unk_DllBattleVideoSave_this_00000794 *);
extern u32 data_00003078[2];
//! DllBattleVideoSave:0x00000794 sub_DllBattleVideoSave_00000794
extern "C" void sub_DllBattleVideoSave_00000794(Unk_DllBattleVideoSave_this_00000794 *param_1)
{
  sub_DllBattleVideoSave_0000129C(param_1);
  u32 fnoff = param_1->m_7C;
  if ((fnoff != 0) || (((param_1->m_80 & 1) != 0) && (param_1->m_80 != 0))) {
    u8 *self = (u8 *)param_1 + ((s32)param_1->m_80 >> 1);
    code *fn = (code *)fnoff;
    if ((param_1->m_80 & 1) != 0) {
      s16 fnoff_t94 = fnoff;
      fn = *(code **)(*(u8 **)self + fnoff_t94);
    }
    if ((*fn)(self)) {
      param_1->m_7C = data_00003078[0];
      param_1->m_80 = data_00003078[1];
    }
  }
  sub_DllBattleVideoSave_00000228(param_1);
  sub_DllBattleVideoSave_00000230(param_1->m_74);
  sub_DllBattleVideoSave_00000238(param_1->m_A0);
  return;
}
