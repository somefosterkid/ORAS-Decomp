//! 0x0040D55C sub_main_0040D55C
#include "types.h"
#include "main/Unk_main_0040D55C.h"

extern "C" s32 sub_main_0040CC90(Unk_Work_0040D55C *work);
extern "C" s32 sub_main_0040CDE4(Unk_Work_0040D55C *work);
extern "C" void sub_main_0040D180(Unk_main_0040D55C *self, s32 a);
extern "C" void sub_main_00411BAC(Unk_Info_0040D55C *info);
extern "C" s32 sub_main_00411AA4(Unk_Info_0040D55C *info, u8 kind, const void *src, s32 a);
extern "C" void sub_00126174(Unk_Info_0040D55C *info);
extern "C" s32 sub_main_004E5A28(Unk_Work_0040D55C *work, s32 a);
extern "C" s32 sub_main_004E5AD0(Unk_main_0040D55C *self, const void *src);
extern "C" s32 sub_main_004E62F8(Unk_List_0040D55C *list, s32 a, s32 b);
extern "C" void sub_main_0040F030(Unk_Checker_0040D55C *checker);
extern "C" void sub_main_00417930(Unk_Checker_0040D55C *checker, const u16 *name);
extern "C" s32 sub_main_004E69E4(const Unk_Checker_0040D55C *checker);
extern "C" void sub_main_004E6BD8(const void *src, u16 *dst, s32 n);
extern "C" void sub_main_004E6B10(const void *src, u16 *dst, s32 n);
extern "C" void sub_main_004E693C(const void *src, u16 *dst, s32 n);
extern "C" void sub_main_00411624(void *dst, s32 size, const void *src);

static __forceinline s32 ToUpper(s32 c)
{
    if (c >= 'a' && c <= 'z') {
        return c - 0x20;
    }
    return c;
}

static __forceinline void UpperName(u16 *dst, const s8 *src, s32 n)
{
    s32 i;
    for (i = 0; i < n; ++i) {
        s8 c = src[i];
        if (c == 0) {
            break;
        }
        dst[i] = (s8) ToUpper(c);
    }
    dst[i] = 0;
}

static __forceinline s32 CheckName(const u16 *name)
{
    Unk_Checker_0040D55C checker;
    sub_main_0040F030(&checker);
    sub_main_00417930(&checker, name);
    return sub_main_004E69E4(&checker);
}

static __forceinline void SetDone(Unk_main_0040D55C *self, Unk_Entry_0040D55C *entry, const Unk_Info_0040D55C &info, const bool &done)
{
    entry->m_00 = info.m_08;
    entry->m_20 = info.m_10;
    self->m_14 = done;
}

extern "C" void sub_main_0040D55C(Unk_main_0040D55C *self)
{
    if (self->m_20 == 0) {
        switch (sub_main_0040CDE4(self->m_1C)) {
        case 0:
            sub_main_0040D180(self, 0);
            return;
        case 1:
            if (sub_main_004E5A28(self->m_1C, 0) != 0) {
                if (sub_main_004E62F8(&self->m_08, 0, -1) >= 0) {
                    self->m_20 = ((const bool) true);
                    return;
                }
                sub_main_0040D180(self, 0);
            }
            return;
        }
    } else {
        u32 h0_1 = sub_main_0040CC90(self->m_1C);
        switch (h0_1) {
        case 0:
            if (sub_main_004E62F8(&self->m_08, 0, -1) >= 0) {
                self->m_20 = 0;
                return;
            }
            sub_main_0040D180(self, 0);
            return;
        case 1:
            {
                const u8 *src = self->m_1C->m_10;
                Unk_Info_0040D55C info;
                sub_main_00411BAC(&info);
                const u8 * h0_0 = src;
                const u8 * h1 = h0_0;
                if (sub_main_00411AA4(&info, self->m_04, h0_0, 0) != 0) {
                    s32 index = sub_main_004E5AD0(self, h1);
                    const s32 &len = 5;
                    Unk_Entry_0040D55C *entry;
                    bool update = false;
                    if (index >= 0) {
                        if ((entry = &self->m_08.m_04[index])->m_state == 2) {
                            u16 name[5];
                            u16 *name_at = name;
                            s32 h2 = 4;
                            UpperName(name_at, entry->m_08, h2);
                            if (CheckName(name_at) == 1) {
                                u16 out[6];
                                sub_main_004E6BD8(h0_0, out, len);
                                sub_main_00411624(entry->m_08, 4, out);
                                update = true;
                            }
                        }
                    } else {
                        s32 found = sub_main_004E62F8(&self->m_08, 0, -1);
                        if (found >= 0) {
                            entry = &self->m_08.m_04[found];
                            u16 nameA[10];
                            u16 nameB[10];
                            u16 nameC[6];
                            const s32 &n = 9;
                            sub_main_004E6B10(h0_0, nameA, n);
                            sub_main_00411624(entry->m_14, 8, nameA);
                            sub_main_004E693C(h0_0, nameB, n);
                            sub_main_00411624(entry->m_0C, 8, nameB);
                            sub_main_004E6BD8(h0_0, nameC, len);
                            sub_main_00411624(entry->m_08, 4, nameC);
                            entry->m_state = 2;
                            int const &c0 = 1;
                            entry->m_flag = c0;
                            update = true;
                        }
                    }
                    const bool h0 = (const bool) true;
                    if (update) {
                        SetDone(self, entry, info, (h0));
                    }
                }
                sub_00126174(&info);
                return;
            }
        }
    }
}
