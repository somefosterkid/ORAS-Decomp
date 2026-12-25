//@flags: fpreg
//! 0x002B3CF0 sub_main_002B3CF0
#include "types.h"
#include "main/Unk_main_struct_002B3E08.h"

#include "main/sub_main_002B81F8.h"
#include "main/Unk_main_Tag_002B3CF0.h"

static __forceinline bool Advance(Unk_main_struct_002B3E08 *s) { s32 pos = s->m_10; s32 end = s->m_14; pos++; s->m_10 = pos; return pos != end; }

static __forceinline s32 Parse(Unk_main_struct_002B3E08 *self, Unk_main_Tag_002B3CF0 **out, u8 kind) {
    u32 n;
    if (Advance(self) && self->m_c[self->m_10] == 0x7B && Advance(self)) {
        u32 v = sub_main_002B81F8(self->m_c + self->m_10, self->m_14 - self->m_10, &n);
        if (v != 0x85) {
            (*out)->m_8 = kind;
            (*out)->m_a = v;
            self->m_10 += n;
            return 0;
        }
    }
    return 9;
}

extern "C" s32 sub_main_002B3CF0(Unk_main_struct_002B3E08 *self, Unk_main_Tag_002B3CF0 **out) {
    return Parse(self, out, 8);
}
