//@flags: fpreg
//! DllField:0x00009538 sub_DllField_00009538
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CA4.h"
#include "DllField/Unk_DllField_C4F4.h"
#include "proto/sub_DllField_000005F8.h"
#include "DllField/Unk_DllField_GameManager_000B06B4.h"
#include "DllField/sub_DllField_00000600.h"
#include "DllField/sub_DllField_00000608.h"
#include "DllField/sub_DllField_00000610.h"
#include "DllField/sub_DllField_0000F61C.h"
extern "C" void sub_DllField_00009538(Unk_DllField_vtable_00106CA4 *param_1)
{
  if (param_1->m_4.m_size != 0) {
    sub_DllField_000005F8();
    if (sub_DllField_00000600() != 0) {
      Unk_DllField_C4F4_Vector v;
      if (sub_DllField_0000F61C(param_1->m_4.m_size,&v) != 0) {
        sub_DllField_00000610(sub_DllField_00000608(sub_DllField_000002A8()->m_24),&v);
      }
      if (v.begin() != v.end()) {
        v.erase(v.begin(), v.end());
      }
    }
  }
}
