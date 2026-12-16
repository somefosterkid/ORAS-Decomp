//! DllField:0x00010708 sub_DllField_00010708
#include "types.h"
#include "DllField/sub_DllField_00000448.h"
#include "proto/sub_DllField_00000488.h"
#include "DllField/sub_DllField_00000490.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000708.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"
#include "DllField/Unk_DllField_vtable_00106D68.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllField_00010708(Unk_DllField_vtable_00106D68 *param_1)
{
  int iVar1;
  
  sub_DllField_00000488(param_1);
  if (param_1->m_owned != (Unk_DllField_Releasable *)0x0) {
    iVar1 = sub_DllField_00000708();
    if (iVar1 == 0) {
      if (param_1->unk_8C[0] != 0) {
        param_1->unk_8C[0] = 0;
        sub_DllField_00000508(param_1->m_5c,0,3, 0);
        sub_DllField_00000498(param_1->m_5c,0,0x10,1);
        sub_DllField_00000498(param_1->m_5c, 0, 0x39, 0);
        return;
      }
    }
    else {
      u8 auStack_18 [16];
      sub_DllField_00000448(auStack_18,param_1->m_5c,0,0x10);
      sub_DllField_00000490(param_1->m_5c,0,0x39,auStack_18);
    }
  }
  return;
}

