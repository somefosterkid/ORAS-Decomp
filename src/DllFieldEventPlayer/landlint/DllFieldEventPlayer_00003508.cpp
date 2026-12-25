//! DllFieldEventPlayer:0x00003508 sub_DllFieldEventPlayer_00003508
#include "types.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A8.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000218.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000220.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000228.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000230.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000002D0.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000003A0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004400.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004400_1C.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00003508_A1.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00003508_A1_48.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00003508_A1_48_10C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes








extern "C" u32 sub_DllFieldEventPlayer_00003508(Unk_DllFieldEventPlayer_vtable_00004400 *param_1, Unk_DllFieldEventPlayer_struct_00003508_A1 *param_2) {
  int iVar1;
  void *uVar2;
  u8 auStack_48 [60];
  
  iVar1 = param_1->m_18;
  switch (iVar1) {
  case 0:
      {
    sub_DllFieldEventPlayer_00000198(param_1->m_1c,0,1);
    param_1->m_18 = (param_1->m_18 + 1);
      }
      break;
  case 1:
      {
    if (param_1->m_1c->m_24 == '\0') {
      { u32 ha = param_2->m_48->m_10c->m_7c; sub_DllFieldEventPlayer_00000220
                (auStack_48, ha, param_2->m_48->m_10c); }
      uVar2 = param_1->m_1c->m_c;
      sub_DllFieldEventPlayer_00000228(uVar2,param_1->m_24 & 0xff,auStack_48,1);
      sub_DllFieldEventPlayer_00000230(uVar2,auStack_48);
      sub_DllFieldEventPlayer_000003A0(uVar2);
      sub_DllFieldEventPlayer_000002D0(uVar2,0x40000000);
      sub_DllFieldEventPlayer_000001A8(uVar2,1,param_1->m_24 & 0xff);
      param_1->m_18 = (param_1->m_18 + 1);
    }
      }
      break;
  case 2:
      {
    if ((iVar1 = sub_DllFieldEventPlayer_00000218(param_1->m_1c->m_c)
          , iVar1 != 0)) {
    return 1;
  }
      }
      break;
  }
  return 0;
}

