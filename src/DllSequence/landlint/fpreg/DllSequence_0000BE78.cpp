//@flags: fpreg
//! DllSequence:0x0000BE78 sub_DllSequence_0000BE78
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018674.h"
#include "DllSequence/Unk_DllSequence_vtable_00018674_C.h"
#include "InlineCopy.h"
extern "C" void sub_DllSequence_00000220(int, int, int);
extern "C" void sub_DllSequence_00000828(s32, u32 *);
extern const f32 data_DllSequence_00015718[];
extern "C" void sub_DllSequence_0000BE78(Unk_DllSequence_vtable_00018674 *arg0) {
  u32 buf[5];
  CopyBlockTo<f32, 5>((f32 *)buf, data_DllSequence_00015718);
  *(u8 *)buf = *&arg0->m_2b;
  CopyBlockTo<u32, 3>(buf + 1, (const u32 *)&arg0->m_2c);
  buf[4] = arg0->m_20 - arg0->m_1c;
  s32 target = arg0->m_c->m_12c;
  if (target != 0) {
    sub_DllSequence_00000828(target, buf);
    return;
  }
  sub_DllSequence_00000220(0, 0, 0);
}
