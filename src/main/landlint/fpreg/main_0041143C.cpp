//@flags: fpreg
//! 0x0041143C sub_main_0041143C
#include "types.h"
#include "Unk_main_00409594.h"
#include "Unk_main_vtable_005DF810.h"
//! 0x0041143C sub_main_0041143C
extern "C" s32 sub_main_0041143C(Unk_main_vtable_005DF810 *self, s32 a1, const u16 *a2, s64 offset, s32 size) {
  s32 a1_c2 = a1;
  s32 a1_c = a1_c2;
  s64 offset_c32;
  s32 a1_l = a1_c;
  const u16 *a2_l = a2;
    if (self->m_30 < sub_main_00411FE0(a1_l, a2_l, 0)) {
        return 0;
    }
    offset_c32 = offset;
    return sub_main_00409594(self, a1_l, a2_l, offset_c32, size);
}
