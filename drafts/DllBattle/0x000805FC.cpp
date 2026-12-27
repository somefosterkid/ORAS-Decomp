//@flags: fpreg
//! DllBattle:0x000805FC sub_DllBattle_000805FC
#include "types.h"
#include "DllBattle/Unk_DllBattle_000805FC.h"

#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
extern "C" s32 sub_DllBattle_00000578(Unk_DllBattle_ArgReader *a0, s32 *a1, s32 a2);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" s32 sub_DllBattle_00063DCC(void *a0);
extern "C" void sub_DllBattle_00000240(int id, int a, int b, int c);
extern "C" s32 sub_DllBattle_00000490(s32 a0);

static __forceinline Unk_DllBattle_000805FC_Entry *EntryAt(Unk_DllBattle_Sub190 *table, u8 index)
{
    return reinterpret_cast<Unk_DllBattle_000805FC_Entry *>(table->m_8e4[index]);
}

static __forceinline bool NextIndex(Unk_DllBattle_vtable_000E57E0 *self, s32 type, u8 *out)
{
    s32 &cursor = self->m_6dc;
    if (type == 1) {
        while (self->m_6dc < 6) {
            if (self->field_6CE[self->m_6dc] != 0xff) {
                *out = self->field_6CE[self->m_6dc];
                self->m_6dc++;
                return true;
            }
            self->m_6dc++;
        }
    } else if (self->m_6dc == 0) {
        cursor = 1;
        *out = sub_DllBattle_0007466C(self, type, 0, 0);
        return true;
    }
    return false;
}

static __forceinline void StartEntry(Unk_DllBattle_000805FC_Entry *entry, s32 frames)
{
    u32 value = sub_DllBattle_0007A934(entry->m_c, 0xd);
    sub_DllBattle_0007A934(entry->m_c, 0xe);
    if (entry->m_4->vf55() == 0 && entry->m_40 != value) {
        if (sub_DllBattle_00063DCC(entry->m_c) == 0 || entry->m_3c != 0) {
            entry->m_35 = 0;
        }
        entry->m_50 = 1;
        entry->m_40 = value;
        entry->m_48 = frames;
        entry->m_4c = 5;
    }
}

extern "C" void sub_DllBattle_000805FC(Unk_DllBattle_ArgReader *reader, Unk_DllBattle_vtable_000E57E0 *self, const Unk_DllBattle_ArgCtx *args)
{
    s32 type;
    s32 unused;
    Unk_DllBattle_vtable_000E57E0 * self_l = self;
    s32 frames = args->m_4.m_end - args->m_4.m_begin;
    sub_DllBattle_00000578(reader, &type, 1);
    sub_DllBattle_00000578(reader, &unused, 1);
    if (frames == 0) {
        frames = 0x28;
    }
    Unk_DllBattle_vtable_000E57E0 * h0 = self_l;
    h0->m_6dc = 0;
    u8 index;
    while (NextIndex(h0, type, &index)) {
        Unk_DllBattle_Sub190 * h1 = h0->m_190;
        Unk_DllBattle_000805FC_Entry *entry = EntryAt(h1, index);
        s32 h2 = frames;
        if (entry) {
            StartEntry(entry, h2);
        }
    }
    if (h0->vf56() == 0) {
        switch (h0->m_74c) {
        case 1:
            sub_DllBattle_00000240(0xD0021, 0, -1, 0);
            break;
        case 2:
            sub_DllBattle_00000240(0xD001F, 0, -1, 0);
            break;
        case 3:
            sub_DllBattle_00000240(0xD0020, 0, -1, 0);
            break;
        }
    }
    if (h0->m_839 != 0) {
        h0->m_83c = sub_DllBattle_00000490(10) + 0x14;
    }
}
