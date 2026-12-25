//@flags: fpreg
//! DllField:0x000271F8 sub_DllField_000271F8
#include "types.h"
#include "DllField/Unk_DllField_000271F8.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00001148(void *a, u32 b);
extern "C" u16 sub_DllField_00001798(s32 a);
extern "C" void sub_DllField_000017A0(void *a, s32 b);
extern "C" void sub_DllField_000017A8(void *a, s32 b);
extern "C" void sub_DllField_000017B0(void *a, s32 b);
extern "C" void sub_DllField_00015768(Unk_DllField_Slot_000271F8 *slot, Unk_DllField_Pair_000271F8 pair, Unk_DllField_Ctx_000271F8 *ctx, Unk_DllField_Obj_000271F8 *self, Unk_DllField_Rec_000271F8 *rec);
extern "C" void sub_DllField_0008B6E8(void *a, void *b, s32 c);

static __forceinline Unk_DllField_Slot_000271F8 *FindFreeSlot(Unk_DllField_Obj_000271F8 *self, u32 *index)
{
    for (u32 i = 0; i < self->m_90; i++) {
        if (self->m_8c[i].m_0 == 0) {
            if (index) {
                *index = i;
            }
            return &self->m_8c[i];
        }
    }
    sub_DllField_00000420(0, 0, 0);
    return 0;
}

static __forceinline Unk_DllField_Entry_000271F8 *GetEntry(Unk_DllField_Obj_000271F8 *self, u32 i)
{
    Unk_DllField_Entry_000271F8 *entry = 0;
    Unk_DllField_Table_000271F8 *table = self->m_14;
    if (table && table->m_0 > i) {
        entry = &table->m_4[i];
    }
    if (!entry) {
        sub_DllField_00000330(0, 0, 0);
    }
    return entry;
}

static __forceinline u32 FindEntry(Unk_DllField_Obj_000271F8 *self, s32 id)
{
    for (u32 i = 0; i < self->m_64; i++) {
        if (GetEntry(self, i)->m_0 == id) {
            return i;
        }
    }
    return sub_DllField_00000420(0, 0, 0);

}

extern "C" void sub_DllField_000271F8(Unk_DllField_Obj_000271F8 *self, u32 arg1, s32 id, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    u32 slotIndex;
    Unk_DllField_Slot_000271F8 *slot = FindFreeSlot(self, &slotIndex);
    u32 index = FindEntry(self, id);
    u16 value = sub_DllField_00001798(1);
    Unk_DllField_Entry_000271F8 *entry = GetEntry(self, index);
    Unk_DllField_Rec_000271F8 rec;
    rec.m_0 = arg1;
    rec.m_4 = index;
    u32 index_in = index;
    rec.m_c = &self->m_20[index_in];
    rec.m_8 = entry->m_4;
    rec.m_9 = entry->m_5;
    s32 arg6_in = arg6;
    Unk_DllField_Entry_000271F8 * entry_in = entry;
    rec.m_a = value;
    rec.m_60 = arg3;
    rec.m_62 = entry_in->m_8;
    rec.m_63 = entry_in->m_9;
    for (u32 j = 0; j < 16; j++) {
        if (entry_in->m_7 && entry_in->m_c[j] != 0xFFFF) {
            rec.m_10[j] = &self->m_24[j][index];
        } else {
            rec.m_10[j] = 0;
        }
    }
    rec.m_64 = self->m_6c;
    sub_DllField_00015768(slot, self->m_98, self->m_c, self, &rec);
    sub_DllField_000017A0(slot->m_2c, arg5);
    slot->m_c9 = 1;
    s32 arg4_c = arg4;
    sub_DllField_000017A8(slot->m_2c, arg4_c);
    slot->m_c9 = 1;
    sub_DllField_000017B0(slot->m_2c, arg6_in);
    slot->m_c9 = 1;
    void *model = slot->m_2c;
    sub_DllField_0008B6E8(self->m_c->m_af0, model, 1);
    sub_DllField_00001148(model, self->m_98.m_4);
}
