//@flags: O2
//! DllBox:0x00011350 sub_DllBox_00011350
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"
extern "C" void sub_DllBox_00000350(void *layout, u32 kind, u32 anim, u32 a3, u32 a4);
static inline void Play(Unk_DllBoxBrowseUi *ui, u32 b, u32 anim, u32 kind) { sub_DllBox_00000350(ui->m_04, kind, b + anim, 1, 1); }
extern "C" void sub_DllBox_00011350(Unk_DllBoxBrowse *self, s32 on)
{
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    u32 base;
    if (on) {
        base = 0x57;
    } else {
        base = 0x45;
    }
    switch (cursor->m_00->m_24) {
    case 0:
        Play(work->m_00, base, 0x11, 2);
        Play(work->m_00, base, 0xe, 2);
        Play(work->m_00, base, 0xf, 2);
        Play(work->m_00, base, 0x10, 2);
        break;
    case 1:
    case 2:
    case 4:
        break;
    case 3:
        Play(work->m_00, base, 0x11, 2);
        Play(work->m_00, base, 0xe, 2);
        Play(work->m_00, base, 0xf, 2);
        break;
    }
}
