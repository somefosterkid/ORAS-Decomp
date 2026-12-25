//@flags: fpreg
//! 0x00462F5C sub_main_00462F5C
#include "types.h"
#include "main/Unk_003B62C8.h"
#include "main/Unk_sub_main_00462F5C.h"
extern "C" u8 sub_main_004C5018(const void *);

extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" Unk_main_vtable_005DE8D4 *sub_main_004D38E0(Unk_sub_main_00462F5C_Arg4 *p, u32 a);
extern "C" u16 sub_main_00153310(Unk_main_vtable_005DE8D4 *r);
extern "C" u16 sub_main_004D3094(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_main_0013F928(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_main_004D22E8(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_main_001532D8(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_main_0012FD84(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_main_0014FD54(Unk_main_vtable_005DE8D4 *r);
extern "C" bool sub_main_00168F1C(Unk_main_vtable_005DE8D4 *r);
extern "C" bool sub_main_0012FD4C(Unk_main_vtable_005DE8D4 *r);
extern "C" u16 sub_main_00153344(Unk_main_vtable_005DE8D4 *r, u8 i);
extern "C" s32 sub_main_004D2900(Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_main_004D17F0(Unk_main_vtable_005DE8D4 *r, u16 *dst, u32 n);
extern "C" void sub_main_004D14E8(Unk_main_vtable_005DE8D4 *r, u16 *dst, u32 n);

static __forceinline Unk_sub_main_00462F5C_Entry *FindFree(Unk_sub_main_00462F5C_Arg0 *self, u32 &i)
{
    for (i = 0; (s32)i < 16; i++) {
        if (!self->m_entries[i].m_used) {
            return &self->m_entries[i];
        }
    }
    return 0;
}

static __forceinline void SetSex(Unk_sub_main_00462F5C_Member *const &member, s32 sex)
{
    if (sex == 0) {
        member->m_14_16 = 0;
    } else if (sex == 1) {
        member->m_14_16 = 1;
    } else {
        sub_00126174(0, 0, 0);
        member->m_14_16 = 0;
    }
}

static __forceinline bool Ask1(const u32 &id) {
    if (id == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00462F5C(Unk_sub_main_00462F5C_Arg0 *self, s32 arg1, s32 arg2, s32 arg3, Unk_sub_main_00462F5C_Arg4 *party)
{
    u32 id;
    Unk_sub_main_00462F5C_Entry *entry = FindFree(self, id);
    if (entry == 0) {
        for (s32 k = 0; k < 14; k++) {
            self->m_entries[k + 1] = self->m_entries[k + 2];
        }
        entry = &self->m_entries[15];
        if ((id = self->m_entries[14].m_id + 1) > 9999) {
            id = 9999;
        }
        sub_main_003016E0(entry, sizeof(*entry));
    }
    entry->m_id = id;
    entry->m_1b0_14 = arg1;
    entry->m_1b0_22 = arg2;
    entry->m_1b0_26 = arg3;
    Unk_sub_main_00462F5C_Member *member = entry->m_members;
    for (u32 j = 0; j < sub_main_004C5018(party); j++) {
        Unk_main_vtable_005DE8D4 *mon = sub_main_004D38E0(party, j);
        if (sub_004D3024(mon, 2)) {
            continue;
        }
        member->m_0 = sub_main_00153310(mon);
        member->m_2 = sub_main_004D3094(mon);
        member->m_c = sub_main_0013F928(mon);
        member->m_10 = sub_main_004D22E8(mon);
        member->m_14_0 = sub_main_001532D8(mon);
        member->m_14_5 = sub_main_0012FD84(mon);
        member->m_14_7 = sub_main_0014FD54(mon);
        member->m_14_14 = sub_main_00168F1C(mon);
        member->m_14_15 = sub_main_0012FD4C(mon);
        for (s32 n = 0; n < 4; n++) {
            member->m_4[n] = sub_main_00153344(mon, n);
        }
        SetSex(member, sub_main_004D2900(mon));
        {
            Unk_sub_main_00462F5C_TextBuf text;
            sub_main_004D17F0(mon, text.m_chars, 13);
            member->m_18.m_block = text.m_block;
            sub_main_004D14E8(mon, text.m_chars, 13);
            member->m_30.m_block = text.m_block;
        }
        member++;
    }
    entry->m_used = 1;
    if (Ask1(id)) {
        self->m_entries[1] = self->m_entries[0];
        self->m_entries[1].m_id = 1;
    }
}
