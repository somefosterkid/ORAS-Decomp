//@flags: fpreg
//! 0x004DC430 sub_main_004DC430
#include "types.h"
#include "main/Unk_main_Slot_004DC430.h"
#include "main/Unk_main_Pick_004DC430.h"

extern "C" f32 data_005A4310;
extern "C" s32 sub_main_0019C330(s32 a0, void *a1);
extern "C" s32 sub_main_0019C358(s32 a0, s32 a1, u8 *a2, s32 a3);
extern "C" s32 sub_main_0019CA08(s32 a0, s32 a1, u8 *a2, s32 a3);
extern "C" s32 sub_main_003EAA9C(Unk_main_Slot_004DC430 *a0, Unk_main_Info_004DC430 *a1, f32 a2, f32 a3);
extern "C" u32 sub_main_004E0960(Unk_main_Owner_004DC430 *a0, s32 a1, s32 *a2, Unk_main_Point_004DC430 *a3, Unk_main_Pick_004DC430 *a4);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);

extern "C" s32 sub_main_004DC430(Unk_main_Owner_004DC430 *self, s32 id, u8 *out) {
    s32 extra;
    Unk_main_Info_004DC430 info;
    sub_main_0019C330(id, &info);
    Unk_main_Slot_004DC430 *slots = self->m_828;
    s32 n;
    if (slots) {
        n = 0x20;
    } else {
        slots = self->m_154;
        n = 4;
    }
    for (s32 i = 0; i < n; i++) {
        if (slots[i].m_1b0 == 1 && sub_main_003EAA9C(&slots[i], &info, 18.0f, data_005A4310)) {
            sub_00145334(out, slots[i].m_2c, sizeof(slots[i].m_2c));
            return slots[i].m_1b0 != 0;
        }
    }
    Unk_main_Pick_004DC430 pick;
    Unk_main_Point_004DC430 pt;
    s32 r;
    pick.m_0 = 0;
    if (!(self->m_8a4 && sub_main_004E0960(self, id, &extra, &pt, &pick))) {
        slots[self->m_824].m_0 = info;
        r = sub_main_0019CA08(self->m_8a0, id, out, 1);
        slots[self->m_824].m_1b0 = r;
        sub_00145334(slots[self->m_824].m_2c, out, sizeof(slots[self->m_824].m_2c));
        self->m_824 = (self->m_824 + 1) % n;
    } else {
        Unk_main_Item_004DC430 *items = (Unk_main_Item_004DC430 *)out;
        slots[self->m_824].m_0 = info;
        r = sub_main_0019C358(self->m_8a0, id, out, 1);
        { u32 *g_c = &items->m_c; (*g_c) = items[pick.m_0].m_c;
        items->m_10 = extra;
        items->m_14 = pick.m_0;
        items->m_0 = pt;
        slots[self->m_824].m_1b0 = r;
        sub_00145334(slots[self->m_824].m_2c, out, sizeof(slots[self->m_824].m_2c));
        self->m_824 = (self->m_824 + 1) % n; }
}
    return r;
}
