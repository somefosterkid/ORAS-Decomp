//! DllPorocCase:0x0000E3EC _ZThn116_N32Unk_DllPorocCase_vtable_00010C1C5vfCb0Ei
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"
#include "proto/sub_DllPorocCase_00000C5C.h"
#include "proto/sub_DllPorocCase_00000C64.h"
#include "proto/sub_DllPorocCase_00000C6C.h"

s32 Unk_DllPorocCase_vtable_00010C1C::vfCb0(s32 value)
{
  s32 result;
  int value2;
  
  if (value == 0) {
    sub_DllPorocCase_00000C5C(0x50002);
    return 0;
  }
  if (value == 1) {
    value2 = sub_DllPorocCase_00000C64(0x50002, value);
    if (value2 == 0) {
      result = 1;
    }
    else {
      sub_DllPorocCase_00000C6C();
      result = 0;
      m_399 = 1;
    }
  }
  else {
    result = 0;
  }
  return result;
}

