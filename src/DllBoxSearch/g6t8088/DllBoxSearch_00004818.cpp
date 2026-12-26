//! DllBoxSearch:0x00004818 sub_DllBoxSearch_00004818
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_0000491C.h"

extern "C" s32 sub_DllBoxSearch_00000190(void *layout, int b, int c, int d);
extern "C" s32 sub_DllBoxSearch_00000198(void *layout, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_000003A8(void *, int, int, int);
extern "C" s32 sub_DllBoxSearch_000003E8(void *, int, int);
extern "C" void sub_DllBoxSearch_00002594(Unk_DllBoxSearch_struct_0000491C *self, s32 a, s32 b);
extern "C" void sub_DllBoxSearch_0000491C(Unk_DllBoxSearch_struct_0000491C *self, s32 index);

extern "C" void sub_DllBoxSearch_00004818(Unk_DllBoxSearch_struct_0000491C *self, u8 index) {
    sub_DllBoxSearch_00000198(self->m_4, 0, 0x120, 1);
    sub_DllBoxSearch_00000198(self->m_4, 0, 0x110, 0);
    sub_DllBoxSearch_00000198(self->m_4, 0, 0x127, 0);
    sub_DllBoxSearch_00000198(self->m_4, 0, 0x129, 0);
    sub_DllBoxSearch_00000198(self->m_4, 0, 0x123, 1);
    if (index != 0x19) {
        sub_DllBoxSearch_000003E8(self->m_4, 0, index);
        sub_DllBoxSearch_000003A8(self->m_4, 0, 0x123, 0x91);
        sub_DllBoxSearch_00000190(self->m_4, 0, 0x125, index + 0xB0);
        sub_DllBoxSearch_00000198(self->m_4, 0, 0x125, 1);
    } else {
        sub_DllBoxSearch_00000190(self->m_4, 0, 0x123, 0x96);
        sub_DllBoxSearch_00000198(self->m_4, 0, 0x125, 0);
    }
}

