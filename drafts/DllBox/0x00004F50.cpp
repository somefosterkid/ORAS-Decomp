//@flags: fpreg
//! DllBox:0x00004F50 sub_DllBox_00004F50
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuViewState.h"
#include "DllBox/sub_DllBox_00012DBC.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" s32 sub_DllBox_0000F0F8(Unk_DllBoxMenu *self);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *, u32, s32);
extern "C" void sub_DllBox_00000370(void *table, u8 index, u32 value);
extern "C" void sub_DllBox_0000EF94(Unk_DllBoxMenu *self, s32 arg1);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *slot, u32 text);
extern "C" void sub_DllBox_000177F0(Unk_DllBoxMenu *self, s32 arg1, u32 index);
extern "C" s32 sub_DllBox_000003A8(void *a0, int a1, int a2);

static __forceinline void SetEntries(Unk_DllBoxSlot *slot, u32 id, u32 value)
{
    for (u32 i = 0; i < slot->m_24->m_0c; i++) {
        if (slot->m_24->m_08[i].m_00 == id) {
            sub_DllBox_00000370(slot->m_1c, i, value);
        }
    }
}

extern "C" s32 sub_DllBox_00004F50(Unk_DllBoxMenu *self)
{
    Unk_DllBoxMenuView *view = self->m_50;
    Unk_DllBoxMenuCursor *c = &self->m_04;
    if (sub_DllBox_0000F0F8(self) != 0) {
        return 0x47;
    }
    sub_DllBox_000118B4(self, view->m_53c, reinterpret_cast<Unk_DllBoxMenuViewState *>(view->pad_540)->m_00);
    if (c->m_3c == 0x55) {
        SetEntries(view->m_04, 0x81, 0);
        sub_DllBox_0000EF94(self, 0);
    }
    if (c->m_3c == 0x49) {
        sub_DllBox_0000EF94(self, 0);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(self, 1, c->m_1d, r);
    Unk_DllBoxMenuViewState *state = reinterpret_cast<Unk_DllBoxMenuViewState *>(view->pad_540);
    if (state->m_10 == 0) {
        sub_DllBox_000177F0(self, c->m_20, sub_DllBox_000001E0(view->m_04->m_1c));
    }
    if (c->m_1d == 2 && state->m_10 == 1) {
        if (reinterpret_cast<Unk_DllBoxMenuViewState *>(view->pad_540)->m_00 < 0x24) {
            if (sub_DllBox_000003A8(view->m_00->m_04, 2, 0x249) != 0) {
                sub_DllBox_00012DBC(view->m_00, 1, view->m_08, &view->m_504, (view->m_520));
            }
        } else {
            if (sub_DllBox_000003A8(view->m_00->m_04, 2, 0x249) == 0) {
                sub_DllBox_00012DBC(view->m_00, 0, view->m_08, 0, 0);
            }
        }
    }
    return c->m_3c;
}
