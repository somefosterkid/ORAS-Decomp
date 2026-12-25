//@flags: fpreg
//! 0x003396C4 sub_main_003396C4
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "main/Unk_main_004949C0.h"
static __forceinline u8 *Copy(Unk_main_vtable_005DBEB4 *self, u8 *dst) {
    sub_main_00300CDC(dst, self->m_14, self->m_18);
    return dst + (self->m_18 & ~3);
}
extern "C" u8 *sub_main_003396C4(Unk_main_vtable_005DBEB4 *self, u8 *dst, s32 flags) {
    if (!(flags & 1)) {
        dst = Copy(self, dst);
    }
    return dst;
}
