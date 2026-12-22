//@flags: fpreg
//! DllField:0x00052798 sub_DllField_00052798
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
// g6t1004: twin of DllField 0x000536EC: a number shown at slot 8 (digit count derived when the record leaves it 0)
extern "C" void sub_DllField_00001030(void *h, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);
static u32 sub_DllField_00052798_body(void *self, const Unk_DllField_NumArg_00052798 *a, s32 k0) {
    s8 slot = k0;
    s32 value = a->m_value;
    s32 digits = a->m_digits;
    u32 attr = a->m_attr;
    if (digits == 0) {
        s32 x = value;
        digits = 1;
        while (x > 9) {
            digits++;
            x /= 10;
        }
    }
    sub_DllField_00001030(sub_DllField_00001048()->m_park1C->m_00, slot, value, digits, attr & 0xff, 1);
    return 0;
}

//! DllField:0x00052798 sub_DllField_00052798
extern "C" u32 sub_DllField_00052798(void *self, const Unk_DllField_NumArg_00052798 *a) {
    return sub_DllField_00052798_body(self, a, 8);
}
