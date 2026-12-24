//! DllPoke3Select:0x00001474 sub_DllPoke3Select_00001474
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3Select_flow_00001474_A0.h"

extern "C" s32 sub_DllPoke3Select_000002EC(s32, int, int);
extern "C" s32 sub_DllPoke3Select_000028F0(u8 *, int);
extern "C" s32 sub_DllPoke3Select_00002A40(u8 *, s32);

extern "C" s32 sub_DllPoke3Select_00001474(Unk_DllPoke3Select_flow_00001474_A0 *arg0, s32 arg1) {
    u32 t0, t1;
    if (sub_DllPoke3Select_000002EC(arg1, 0x10, 0) != 0) {
      if (arg0->m_b4 != 3) { sub_DllPoke3Select_00002A40(((u8 *)arg0), arg0->m_b4); return 0; }
      sub_DllPoke3Select_000028F0(((u8 *)arg0), 1);
    } else if (sub_DllPoke3Select_000002EC(arg1, 1, 0) != 0) {
      t0 = arg0->m_b4;
      if (t0 == 3) { sub_DllPoke3Select_000028F0(((u8 *)arg0), 1); return 0; }
      if (t0 != 0) { sub_DllPoke3Select_000028F0(((u8 *)arg0), t0 - 1); }
    } else if (sub_DllPoke3Select_000002EC(arg1, 2, 0) != 0) {
      t1 = arg0->m_b4;
      if (t1 == 3) { sub_DllPoke3Select_000028F0(((u8 *)arg0), 1); return 0; }
      if (t1 < 2U) { sub_DllPoke3Select_000028F0(((u8 *)arg0), t1 + 1); }
    } else {
      return 1;
    }
    return 0;
}
