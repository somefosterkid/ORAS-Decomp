//! 0x0045AD6C sub_main_0045AD6C
#include "types.h"
#include "main/Unk_main_struct_0045AD6C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_main_0045AD6C(Unk_main_struct_0045AD6C *arg0, s32 arg1) {
    s8 var_r1;

    if (!(arg1 == 0)) {
      var_r1 = 1;
      {
          arg0->m_7ad0 = var_r1;
          return;
      }
    }
    var_r1 = 0;
    arg0->m_7ad0 = var_r1;
    return;
}
