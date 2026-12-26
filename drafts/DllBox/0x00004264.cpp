//@flags: fpreg
//! DllBox:0x00004264 sub_DllBox_00004264
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"

extern "C" u32 sub_DllBox_000001D8(void *, s32);
extern "C" u32 sub_DllBox_00000378(u32, u32);
extern "C" void sub_DllBox_00000380(void *, u32, Unk_DllBoxSink *, s32, u32, s32, s32, s32);
extern "C" void sub_DllBox_00011928(Unk_DllBoxUiCtx *, u8 *, Unk_DllBoxSink *, u32, u32, u8 *);
extern "C" Unk_DllBoxBrowseRec *sub_DllBox_00012938(u8 *, s32);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *, s32, u32);

static inline u32 Unk_PopSlot(u32 *mask) {
    if (*mask != 0) {
        for (s32 i = 0; i < 6; i++) {
            if (*mask & 0x1F) {
                u32 n = *mask & 0x1F;
                *mask >>= 5;
                return n - 1;
            }
        }
    }
    return -1;
}

static inline void Unk_DrawSlot(Unk_DllBoxBrowse *const &self, s32 tray, const u32 &slot) {
    Unk_DllBoxBrowseWork *work = self->m_50;
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    sub_DllBox_000132B4(&work->m_504, work->m_520, tray, slot);
    sub_DllBox_00011928(work->m_00, work->m_08.m_00, work->m_520, slot, cursor->m_34, cursor->m_28);
}

extern "C" void sub_DllBox_00004264(Unk_DllBoxBrowse *self) {
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    if (cursor->m_20 == work->m_504.m_0c) {
        u32 slot;
        for (;;) {
            slot = Unk_PopSlot(&work->m_504.m_10);
            if (slot == 0xFFFFFFFF) {
                break;
            }
            sub_DllBox_000132B4(&self->m_50->m_504, self->m_50->m_520, cursor->m_20, slot);
            Unk_DllBoxBrowseUi *ui = work->m_00;
            Unk_DllBoxSink *sink = work->m_520;
            u8 *buf = work->m_08.m_00;
            u32 index = slot;
            Unk_DllBoxBrowseRec *rec;
            if (slot < 0x1E) {
                rec = sub_DllBox_00012938(buf, 0);
            } else {
                rec = sub_DllBox_00012938(buf, 3);
                index -= 0x1E;
            }
            u32 image = sub_DllBox_00000378(sub_DllBox_000001D8(ui->m_04, 2), rec[index].m_00);
            sub_DllBox_00000380(*(void **)&static_cast<Unk_DllBoxUiCtx &>(*ui).pad_08[0xC], rec[index].m_04, sink, 0, image, 0, 0, 0);
            Unk_DrawSlot(self, cursor->m_20, slot);
        }
    }
}
