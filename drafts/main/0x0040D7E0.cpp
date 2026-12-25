//! 0x0040D7E0 sub_main_0040D7E0
#include "types.h"
#include "main/Unk_main_0040D7E0.h"

extern "C" void sub_00126174(Unk_Lookup_0040D7E0 *p);
extern "C" s32 sub_main_0040CC90(Unk_0040CC90 *p);
extern "C" s32 sub_main_0040CDE4(Unk_0040CC90 *p);
extern "C" void sub_main_0040D180(Unk_main_0040D7E0 *self, s32 a);
extern "C" void sub_main_0040F030(Unk_main_0040F030 *p);
extern "C" void sub_main_00411624(s8 *dst, s32 size, const u16 *src);
extern "C" s32 sub_main_00411AA4(Unk_Lookup_0040D7E0 *p, u8 a, Unk_0040CC90_Str *str, s32 b);
extern "C" void sub_main_00411BAC(Unk_Lookup_0040D7E0 *p);
extern "C" void sub_main_00417930(Unk_Check_0040D7E0 *p, const u16 *name);
extern "C" s32 sub_main_004E5A28(Unk_0040CC90 *p, s32 a);
extern "C" s32 sub_main_004E5AD0(Unk_main_0040D7E0 *self, Unk_0040CC90_Str *str);
extern "C" s32 sub_main_004E62F8(Unk_List_0040D7E0 *list, s32 a, s32 b);
extern "C" void sub_main_004E693C(Unk_0040CC90_Str *str, u16 *dst, s32 n);
extern "C" s32 sub_main_004E69E4(const Unk_Check_0040D7E0 *p);
extern "C" void sub_main_004E6B10(Unk_0040CC90_Str *str, u16 *dst, s32 n);
extern "C" void sub_main_004E6BD8(Unk_0040CC90_Str *str, u16 *dst, s32 n);

static __forceinline void Upper0040D7E0(u16 *dst, const s8 *src, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        s8 c = src[i];
        if (c == 0) {
            break;
        }
        if (c >= 'a' && c <= 'z') {
            c -= 0x20;
        }
        dst[i] = c;
    }
    dst[i] = 0;
}

static __forceinline bool Check0040D7E0(const s8 *code) {
    u16 upper[5];
    Upper0040D7E0(upper, code, 4);
    Unk_Check_0040D7E0 check;
    sub_main_0040F030(&check.m_00);
    sub_main_00417930(&check, upper);
    return sub_main_004E69E4(&check) == 1;
}

static __forceinline void SetCode0040D7E0(Unk_0040CC90_Str *str, s8 *dst, const s32 &n) {
    u16 buf[5];
    sub_main_004E6BD8(str, buf, n);
    sub_main_00411624(dst, 4, buf);
}

static __forceinline void SetNames0040D7E0(Unk_0040CC90_Str *str, Unk_Entry_0040D7E0 *entry, const s32 &n) {
    u16 name[9];
    u16 other[9];
    sub_main_004E6B10(str, name, n);
    sub_main_00411624(entry->m_14, 8, name);
    sub_main_004E693C(str, other, n);
    sub_main_00411624(entry->m_0C, 8, other);
}

static __forceinline void Stamp0040D7E0(Unk_main_0040D7E0 *self, Unk_Entry_0040D7E0 *entry, const Unk_Lookup_0040D7E0 &lookup) {
    entry->m_00 = lookup.m_08;
    entry->m_20 = lookup.m_10;
    self->m_14 = 1;
}

static __forceinline void Register0040D7E0(Unk_main_0040D7E0 *self, Unk_0040CC90_Str *str, const Unk_Lookup_0040D7E0 &lookup) {
    s32 index = sub_main_004E5AD0(self, str);
    if (index >= 0) {
        Unk_Entry_0040D7E0 *entry = &self->m_08.m_4[index];
        if (entry->m_1C_type == 2 && Check0040D7E0(entry->m_08)) {
            const s32 &k_2 = 5;
            SetCode0040D7E0(str, entry->m_08, k_2);
            Stamp0040D7E0(self, entry, lookup);
        }
    } else {
        index = sub_main_004E62F8(&self->m_08, 0, -1);
        if (index >= 0) {
            s32 nameLen = 9;
            Unk_Entry_0040D7E0 *entry = &self->m_08.m_4[index];
            SetNames0040D7E0(str, entry, nameLen);
            const s32 &k = 5;
            SetCode0040D7E0(str, entry->m_08, k);
            entry->m_1C_type = 2;
            Stamp0040D7E0(self, entry, lookup);
        }
    }
}

extern "C" void sub_main_0040D7E0(Unk_main_0040D7E0 *self) {
    if (self->m_20 == 0) {
        switch (sub_main_0040CDE4(self->m_1C)) {
        case 0:
            sub_main_0040D180(self, 0);
            break;
        case 1:
            if (sub_main_004E5A28(self->m_1C, 0) == 0) {
                if (sub_main_004E62F8(&self->m_08, 0, -1) >= 0) {
                    self->m_20 = 1;
                } else {
                    sub_main_0040D180(self, 0);
                }
            }
            break;
        }
    } else {
        switch (sub_main_0040CC90(self->m_1C)) {
        case 0:
            if (sub_main_004E62F8(&self->m_08, 0, -1) >= 0) {
                self->m_20 = 0;
            } else {
                sub_main_0040D180(self, 0);
            }
            break;
        case 1:
            {
                Unk_0040CC90_Str *str = &self->m_1C->m_10;
                Unk_Lookup_0040D7E0 lookup;
                sub_main_00411BAC(&lookup);
                if (sub_main_00411AA4(&lookup, self->m_04, str, 0) != 0) {
                    Register0040D7E0(self, str, lookup);
                }
                sub_00126174(&lookup);
                break;
            }
        }
    }
}
