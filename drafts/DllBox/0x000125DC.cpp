//@flags: fpreg
//! DllBox:0x000125DC sub_DllBox_000125DC
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "nw/lyt/Material.h"
#include "main/Unk_main_CueReader.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBoxList_000125DC.h"

using nw::lyt::ColorRgba;

extern "C" s32 sub_DllBox_00000180(Unk_main_CueReader *r);
extern "C" u8 sub_DllBox_00000188(Unk_main_CueReader *r, s32 a);
extern "C" s32 sub_DllBox_00000198(Unk_main_CueReader *r);
extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void *sub_DllBox_000001D8(Unk_main_LytHolder *lyt, s32 a);
extern "C" u16 sub_DllBox_000001E8(Unk_main_CueReader *r);
extern "C" u8 sub_DllBox_000001F0(Unk_main_CueReader *r);
extern "C" void *sub_DllBox_00000378(void *msg, u32 id);
extern "C" void sub_DllBox_00000380(Unk_main_vtable_005DFA2C *a0, u32 a1, Unk_main_CueReader *r, s32 a3, void *name, s32 a5, s32 a6, s32 a7);
extern "C" u8 sub_DllBox_00000440(Unk_main_CueReader *r);
extern "C" u32 sub_DllBox_00000468(Unk_main_CueReader *r);
extern "C" void sub_DllBox_00000478(Unk_main_CueReader *r, u32 pos);
extern "C" void sub_DllBox_000004D0(Unk_main_LytHolder *lyt, s32 a, u32 id, s32 alpha);
extern "C" ColorRgba *sub_DllBox_00000560(Unk_main_LytHolder *lyt, u32 a, u32 b, s32 c);
extern "C" void sub_DllBox_00000568(Unk_main_LytHolder *lyt, u32 a, u32 b, s32 c, ColorRgba *col);
extern "C" s32 sub_DllBox_0000CF28(Unk_DllBoxList *self, Unk_main_CueReader *r, u32 b);
extern "C" s32 sub_DllBox_0000DE94(Unk_DllBoxDispatch *d, Unk_main_CueReader *r, u8 *c);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *d, Unk_main_CueReader *, Unk_DllBoxSink *, u32 index);

static __forceinline void SetSlot(Unk_DllBoxSlotRec *slot, Unk_main_CueReader *reader, void *msg, u32 id)
{
    slot->m_0c = sub_DllBox_00000378(msg, id);
    u32 pos = sub_DllBox_00000468(reader);
    slot->m_00 = sub_DllBox_000001E8(reader);
    slot->m_02 = sub_DllBox_000001F0(reader);
    slot->m_03 = sub_DllBox_00000440(reader);
    slot->m_05 = sub_DllBox_00000188(reader, 2);
    slot->m_04 = 0;
    slot->m_08 = 0;
    sub_DllBox_00000478(reader, pos);
    slot->m_10 = 1;
    slot->m_11 = 0;
}

static __forceinline void SetTint(Unk_DllBoxList *self, u32 a, u32 b, Unk_main_CueReader *reader, s32 mode, u32 d)
{
    if (mode == 1) {
        ColorRgba col = *sub_DllBox_00000560(self->m_4, a, b, 1);
        if (sub_DllBox_0000CF28(self, reader, d) != 0) {
            col.r = 0xff;
            col.g = 0xff;
            col.b = 0xff;
        } else {
            col.r = 0x40;
            col.g = 0x40;
            col.b = 0x40;
        }
        ColorRgba out = col;
        sub_DllBox_00000568(self->m_4, a, b, 1, &out);
    }
}

static __forceinline bool IsGreyed(Unk_DllBoxDispatch *dispatch, Unk_main_CueReader *reader, const Unk_DllBoxListCondition *const &cond)
{
    if (sub_DllBox_00000180(reader) == 0) {
        const Unk_DllBoxListCondition * cond_in = cond;
    const Unk_DllBoxListCondition *cond_in_s = cond_in;
        if (cond_in->m_0 != 0 && sub_DllBox_0000DE94(dispatch, reader, cond_in_s->m_0) == 0) {
            return true;
        }
        if (cond_in_s->m_4 == 1 && sub_DllBox_00000198(reader) == 0) {
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllBox_000125DC(Unk_DllBoxList *self, Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink,
                                    const Unk_DllBoxListEntry *entries, Unk_main_CueReader *reader,
                                    const Unk_DllBoxListCondition *cond, u32 total, u32 shown, u32 start,
                                    s32 record, s32 mode, u32 d)
{
    void *msg = sub_DllBox_000001D8(self->m_4, 2);
    for (u32 i = 0; i < shown; i++) {
        sub_DllBox_000132B4(dispatch, reader, sink, start + i);
        u32 pos = sub_DllBox_00000468(reader);
        if (sub_DllBox_00000180(reader) != 0) {
            sub_DllBox_000001B8(self->m_4, 2, entries[i].m_0, 0);
            sub_DllBox_000004D0(self->m_4, 2, entries[i].m_0, 0xff);
            sub_DllBox_00000478(reader, pos);
        } else {
            if (record != 0) {
                const Unk_DllBoxListEntry * entries_c = entries;
                SetSlot(&self->m_458[entries_c[i].m_4], reader, msg, entries_c[i].m_0);
            } else {
                sub_DllBox_00000380(self->m_14, entries[i].m_4, reader, 0, sub_DllBox_00000378(msg, entries[i].m_0), 0, 0, 0);
            }
            sub_DllBox_000001B8(self->m_4, 2, entries[i].m_0, 1);
            SetTint(self, 2, entries[i].m_0, reader, mode, d);
            if (IsGreyed(dispatch, reader, cond)) {
                s32 val = 2;
                const s32 &k = 0x80;
                sub_DllBox_000004D0(self->m_4, val, entries[i].m_0, k);
            } else {
                sub_DllBox_000004D0(self->m_4, 2, entries[i].m_0, 0xff);
            }
            sub_DllBox_00000478(reader, pos);
        }
    }
    for (; shown < total; shown++) {
        sub_DllBox_000001B8(self->m_4, 2, entries[shown].m_0, 0);
        sub_DllBox_000004D0(self->m_4, 2, entries[shown].m_0, 0xff);
    }
}
