//! 0x001EC90C sub_main_001EC90C
#include "types.h"
#include "main/Unk_main_struct_001EC90C.h"
#include "main/Unk_main_struct_001EC90C_8.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_001EC90C(Unk_main_struct_001EC90C *arg0, s64 arg2) {
  Unk_main_struct_001EC90C_8 *p = arg0->m_8;
  if (p != 0) {
    p->m_2e48 = arg2;
    return;
  }
  sub_main_0014EA9C(0, 0, 0);
}
