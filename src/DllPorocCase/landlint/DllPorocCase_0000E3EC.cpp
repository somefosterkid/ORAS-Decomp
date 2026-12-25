//! DllPorocCase:0x0000E3EC _ZThn116_N32Unk_DllPorocCase_vtable_00010C1C5vfCb0Ei
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"
#include "proto/sub_DllPorocCase_00000C5C.h"
#include "proto/sub_DllPorocCase_00000C64.h"
#include "proto/sub_DllPorocCase_00000C6C.h"

s32 Unk_DllPorocCase_vtable_00010C1C::vfCb0(s32 param_2)
{
  s32 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    sub_DllPorocCase_00000C5C(0x50002);
    return 0;
  }
  if (param_2 == 1) {
    iVar2 = sub_DllPorocCase_00000C64(0x50002, param_2);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      sub_DllPorocCase_00000C6C();
      uVar1 = 0;
      m_399 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

