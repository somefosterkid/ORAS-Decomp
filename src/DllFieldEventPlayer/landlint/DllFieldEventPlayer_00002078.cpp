//! DllFieldEventPlayer:0x00002078 sub_DllFieldEventPlayer_00002078
#include "types.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A8.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000218.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000220.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000230.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000278.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000002D0.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000398.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000003A0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000043C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000043C0_20.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes









extern "C" u32 sub_DllFieldEventPlayer_00002078(Unk_DllFieldEventPlayer_vtable_000043C0 *param_1, Unk_DllFieldEventPlayer_struct_00002078_A1 *param_2) {
  int iVar1;
  void *uVar2;
  u8 auStack_48 [60];
  
  iVar1 = param_1->m_18;
  switch (iVar1) {
  case 0:
      {
    Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C *o = param_2->m_48->m_10c;
    sub_DllFieldEventPlayer_00000220(auStack_48,o->m_7c,o);
    uVar2 = param_1->m_20->m_c;
    sub_DllFieldEventPlayer_00000398(param_1->m_20,0);
    sub_DllFieldEventPlayer_00000278(param_1->m_24,auStack_48);
    sub_DllFieldEventPlayer_00000230(uVar2,auStack_48);
    sub_DllFieldEventPlayer_000003A0(uVar2);
    sub_DllFieldEventPlayer_000002D0(uVar2,0x40000000);
    sub_DllFieldEventPlayer_00000198(param_1->m_20,8,1);
    param_1->m_18 = (param_1->m_18 + 1);
      }
      break;
  case 1:
      {
    if (param_1->m_20->m_24 == '\b') {
      sub_DllFieldEventPlayer_000001A8
                (param_1->m_20->m_c,1,param_1->m_1c);
      param_1->m_18 = (param_1->m_18 + 1);
    }
      }
      break;
  case 2:
      {
    if ((iVar1 = sub_DllFieldEventPlayer_00000218(param_1->m_20->m_c)
          , iVar1 != 0)) {
    return 1;
  }
      }
      break;
  }
  return 0;
}

