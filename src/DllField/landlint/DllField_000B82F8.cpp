//! DllField:0x000B82F8 sub_DllField_000B82F8
#include "types.h"
#include "DllField/Unk_DllField_000B8328.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllField/sub_DllField_000052E8.h"
#include "DllField/sub_DllField_000B8328.h"


extern "C" void sub_DllField_000B82F8(Unk_DllField_000B8328 *param_1, Unk_main_vtable_005E1930 *param_2) {
  Unk_FieldUnit_0016BD7C *iVar1;
  
  iVar1 = sub_DllField_000052E8(param_1->m_24,param_2,1);
  if (iVar1 != 0) {
    sub_DllField_000B8328(param_1, iVar1);
    return;
  }
  return;
}

