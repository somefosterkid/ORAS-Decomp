//@flags: fpreg
//! DllBox:0x0001AA10 sub_DllBox_0001AA10
#include "types.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBox_0001AA10.h"

extern "C" s32 sub_DllBox_00000180(Unk_DllBoxSink *sink);
extern "C" u32 sub_DllBox_000001B0(void *names);
extern "C" s32 sub_DllBox_000001B8(void *view, s32 a1, void *pane, s32 on);
extern "C" u64 sub_DllBox_00000340(s32 value, s32 divisor);
extern "C" u32 sub_DllBox_000003D8(void *list, Unk_DllBoxSink *sink);
extern "C" Unk_DllBox_0001AA10_Entry *sub_DllBox_00012938(Unk_DllBox_0001AA10_Selection *sel, s32 kind);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *disp, Unk_DllBoxSink *sink, s32 page, u32 index);

static __forceinline void Step1(Unk_DllBoxSink *sink, u32 i, Unk_DllBox_0001AA10_Owner *const &self_in, Unk_DllBox_0001AA10_Entry *entries_in) {
    if (sub_DllBox_00000180(sink) == 0) {
            sub_DllBox_000001B8(self_in->m_04, 2, entries_in[i].m_0, 1);
        }
}
static __forceinline void Step2(Unk_DllBox_0001AA10_Owner *self, Unk_DllBox_0001AA10_Entry *target, s32 columns, u16 y, u16 x, u32 slot, u32 width, u32 height_in) {
    for (y = 0; y < height_in; y++) {
        for (x = 0; x < width; x++) {
            u64 start = sub_DllBox_00000340(slot, columns);
            s32 index = slot + x + y * columns;
            u64 pos = sub_DllBox_00000340(index, columns);
            s32 col = (s32)(pos >> 32);
            s32 row = (s32)pos;
            if (col >= (s32)(start >> 32) && (s32)(start >> 32) + width > col && row >= (s32)start && (s32)start + height_in > row) {
                Unk_DllBox_0001AA10_Owner * self_in = self;
                const s32 &k = 2;
                const s32 &k_2 = 0;
                sub_DllBox_000001B8(self_in->m_04, k, target[index].m_0, k_2);
            }
        }
    }
}
extern "C" void sub_DllBox_0001AA10(Unk_DllBox_0001AA10_Owner *self, u32 page, Unk_DllBoxDispatch *disp,                                     Unk_DllBox_0001AA10_Selection *sel, Unk_DllBoxSink *sink) {
    u32 count;
    u32 i;
    Unk_DllBox_0001AA10_Entry *target;
    s32 columns;
    u16 y;
    u16 x;
    Unk_DllBox_0001AA10_Entry *entries = sub_DllBox_00012938(sel, 0);
    Unk_DllBox_0001AA10_Owner *self_in = self;
    Unk_DllBox_0001AA10_Owner * self_in_self = self_in;
    if (page == 0xff) {
        count = sub_DllBox_000003D8(disp->m_08, sink);
    } else {
        count = 0x1e;
    }
    for (i = 0; i < count; i++) {
        sub_DllBox_000132B4(disp, sink, page, i);
        Step1(sink, i, self_in, entries);
    }
    Unk_DllBox_0001AA10_Entry *extra = sub_DllBox_00012938(sel, 3);
    for (i = 0; i < sub_DllBox_000001B0(disp->m_00); i++) {
        Unk_DllBoxDispatch * arg1_0 = disp;
        sub_DllBox_000132B4(arg1_0, sink, page, i + 0x1e);
        if (sub_DllBox_00000180(sink) == 0) {
            sub_DllBox_000001B8(self_in_self->m_04, 2, extra[i].m_0, 1);
        }
    }
    u32 box = sel->m_4F5;
    u32 slot = sel->m_4F4;
    if (box == 0xfe) {
        box = 0;
        slot += 0x1e;
    } else if (box == 0xfd) {
        box = 0xff;
    }
    u32 width = sel->m_4F6;
    u32 height = sel->m_4F7;
    if (slot >= 0x1e) {
        target = sub_DllBox_00012938(sel, 3);
        columns = 2;
        slot -= 0x1e;
    } else if (box == page) {
        target = sub_DllBox_00012938(sel, 0);
        columns = page == 0xff ? 2 : 6;
    } else {
        return;
    }
    u32 height_in = height;
    Unk_DllBox_0001AA10_Entry * arg2_1 = target;
    Unk_DllBox_0001AA10_Owner * arg2_0 = self;
    Step2(arg2_0, arg2_1, columns, y, x, slot, width, height_in);
}
