//@flags: O2
//! DllBox:0x00010F50 sub_DllBox_00010F50
#include "types.h"
#include "HeapNewFlag.h"
#include "DllBox/Unk_DllBoxBrowse.h"
extern "C" u32 sub_DllBox_00000548(void *layout, s32 row);
extern "C" u32 sub_DllBox_00000550(void *layout);
static __forceinline u32 Lower(Unk_DllBoxBrowseUi *u) { return u->m_00; }
static __forceinline u32 Camera(Unk_DllBoxBrowseUi *u) { return sub_DllBox_00000550(u->m_04); }
static __forceinline u32 Res(Unk_DllBoxBrowseUi *u) { return sub_DllBox_00000548(u->m_04, 1); }
extern "C" void sub_DllBox_00010F50(Unk_DllBoxBrowse *self)
{
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    s32 a7 = 0;
    s32 x = 0xA0;
    work->m_51c = new (self->m_54.field_4, 1) Unk_main_sub_0035E5D8(self->m_54.field_4, self->m_54.field_8, cursor->m_10, Lower(work->m_00), Camera(work->m_00), Res(work->m_00), a7, 1, 0xA0, -0x50, 0, 0, 0);
}
