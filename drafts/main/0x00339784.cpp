//@flags: fpreg
//! 0x00339784 sub_main_00339784
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "nw_gfx_FragmentLighting_g6t996.h"

extern const nw::gfx::FloatColor4 data_005B08D8;
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);

extern "C" u32 *sub_main_00339784(Unk_main_vtable_005DBEB4 *self, u32 *p, u32 flags) {
    if (!(flags & 1)) {
        u32 *q = p;
        *q++ = 0;
        *q++ = 0x2006f;
        *reinterpret_cast<nw::gfx::FloatColor4 *>(q) = data_005B08D8;
        q += 4;
        *q++ = 0x1000;
        *q++ = 0xb0080;
        u32 * arg1_0 = q;
        sub_main_00300CDC(arg1_0, self->m_4, self->m_8);
        p = q + (self->m_8 >> 2);
    }
    self->m_684 = 0;
    return p;
}
