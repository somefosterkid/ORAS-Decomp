//@flags: O2
//! DllField:0x000E1178 sub_DllField_000E1178
#include "types.h"
#include "DllField/Unk_DllField_struct_000E1178_A2.h"
#include "DllField/Unk_DllField_struct_000E1178_A2_14.h"
#include "DllField/Unk_DllField_struct_000E1178_A1.h"
#include "DllField/Unk_DllField_struct_000E1178_A1_0.h"
#include "DllField/Unk_DllField_struct_000E1178_A1_0_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_struct_000E1178_A1_0;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllField_00005AA0(s32, Unk_DllField_struct_000E1178_A1_0 *);
extern "C" s32 sub_DllField_00005AA8(s32, Unk_DllField_struct_000E1178_A1_0 *);


extern "C" s32 sub_DllField_000E1178(s32 arg0, Unk_DllField_struct_000E1178_A1 *arg1, Unk_DllField_struct_000E1178_A2 *arg2) {
    s32 h = arg2->m_14->m_34;
    switch (arg1->m_4) {
    case 0:
      sub_DllField_00005AA0(h, arg1->m_0);
      sub_DllField_00005AA8(h, arg1->m_0);
      arg1->m_4 = 1;
      break;
    case 1: {
      Unk_DllField_struct_000E1178_A1_0 *p = arg1->m_0;
      u8 **nul = 0;
      if (p) { p->m_0->m_4((u8 **)p); arg1->m_0 = (Unk_DllField_struct_000E1178_A1_0 *)(nul); }
      return 1; }
    }
    return 0;
}
