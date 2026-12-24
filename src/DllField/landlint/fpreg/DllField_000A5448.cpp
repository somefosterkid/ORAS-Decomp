//@flags: fpreg
//! DllField:0x000A5448 sub_DllField_000A5448
#include "types.h"
#include "DllField/sub_DllField_00000BE8.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00003F98.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" u32 sub_DllField_000A5448(Unk_DllField_vtable_0010A848 *param_1)
{
  
  param_1->m_38 = 0;
  param_1->m_3c = 0;
  {
    float fStack_20 [4];
    if (!(param_1->m_4c < 0xf)) {
      fStack_20[0] = 0.0;
      fStack_20[1] = 0.0;
      fStack_20[2] = 0.0;
    }
    else {
      if (!(param_1->m_4c < 7)) {
        fStack_20[0] = param_1->m_40.x * 0.5;
        fStack_20[1] = param_1->m_40.y * 0.5;
        fStack_20[2] = param_1->m_40.z * 0.5;
      }
      else {
        fStack_20[0] = param_1->m_40.x;
        fStack_20[1] = param_1->m_40.y;
        fStack_20[2] = param_1->m_40.z;
      }
    }
    sub_DllField_00000C68(param_1->m_c,fStack_20);
    fStack_20[0] = 0.0;
    fStack_20[1] = 0.0;
    fStack_20[2] = 0.0;
    sub_DllField_00000C70(param_1->m_c,fStack_20);
  }
  sub_DllField_00003F98(param_1->m_c,0x16);
  {
    int iVar1;
    iVar1 = sub_DllField_00000BE8(param_1->m_c);
    if (iVar1 != 0xb0 && iVar1 != 0xb3) {
      sub_DllField_00001F00(param_1->m_c,0);
    }
  }
  return 1;
}

