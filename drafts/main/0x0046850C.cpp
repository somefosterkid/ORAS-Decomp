//@flags: fpreg
//! 0x0046850C sub_main_0046850C
#include "types.h"
#include <string.h>
#include "Unk_0046850C.h"
#include "proto/sub_00145334.h"

extern "C" {
void sub_main_001C9C90(void *p);
u32 sub_001C3D7C();
void sub_001C3D58();
s32 sub_main_001C17CC(u16 *data, u32 size);
s32 sub_main_00467C48(Unk_0046850C *self, Unk_0046850C_Source *src, s32 *a, s32 *b, s32 type);
s32 sub_main_00468A18(Unk_0046850C *self, Unk_0046850C_Info *info, Unk_0046850C_Source *src, s32 type);
s32 sub_main_001C7704(s32 *value, u8 *a, u8 *b, u8 *c, Unk_0046850C_Entry *entry);
void sub_main_004688D4(Unk_0046850C *self, const char *text);
s32 sub_main_004681D0(Unk_0046850C *self, Unk_0046850C_Entry *entry, s32 index);
}

static __forceinline void ClearSlots(Unk_0046850C *self) {
    for (s32 i = 0; i < 16; i++) {
        Unk_0046850C_Slot *slot = &self->m_slots[i];
        if (slot->m_04 != 0) {
            sub_main_001C9C90(slot->m_04);
            slot->m_04 = 0;
        }
        slot->m_00 = 0;
        slot->m_08 = 0;
        slot->m_0C = 0;
        slot->m_10 = 0;
        slot->m_14 = 0;
    }
}

extern "C" s32 sub_main_0046850C(Unk_0046850C *self, Unk_0046850C_Source *src) {
    if (src == 0) {
        strcpy(self->m_180, "...");
        return 0;
    }
    self->m_28C = 0;
    ClearSlots(self);
    sub_001C3D7C();
    sub_001C3D58();
    Unk_0046850C_Info info;
    memset(&info, 0, sizeof(info));
    s32 result = 1;
    s32 type = sub_main_001C17CC(src->m_04, src->m_00);
    self->m_280 = src->m_0C;
    self->m_284 = src->m_08;
    if (src->m_0C == 0) {
        s32 a = 0;
        s32 b = src->m_08;
        if (!sub_main_00467C48(self, src, &a, &b, type)) {
            return 0;
        }
        src->m_0C = a;
        src->m_08 = b;
        self->m_280 = a;
    }
    if (!sub_main_00468A18(self, &info, src, type)) {
        return 0;
    }
    u8 done = 1;
    if (info.m_00 > 1 && info.m_10 == 1) {
        s32 max = done;
        for (s32 i = 0; i < info.m_00; i++) {
            Unk_0046850C_Entry *entry = &info.m_04[i];
            s32 value = entry->m_0C;
            result = sub_main_001C7704(&value, entry->m_25, entry->m_2B, entry->m_14,
                                       entry->m_04 < 2 ? 0 : entry);
            if (!result) {
                sub_main_004688D4(self, "");
                if (info.m_04 != 0) {
                    sub_main_001C9C90(info.m_04);
                }
                if (info.m_0C != 0) {
                    sub_main_001C9C90(info.m_0C);
                }
                return 0;
            }
            if (!(value < max)) {
                max = value;
            }
        }
        info.SetAll(max);
    }
    for (s32 i = 0; i < info.m_00; i++) {
        if (!sub_main_004681D0(self, &info.m_04[i], i)) {
            result = 0;
            break;
        }
    }
    self->m_284 = info.m_04->m_10;
    if (info.m_04 != 0) {
        sub_main_001C9C90(info.m_04);
    }
    if (info.m_0C != 0) {
        sub_main_001C9C90(info.m_0C);
    }
    self->m_28C = done;
    return result;
}
