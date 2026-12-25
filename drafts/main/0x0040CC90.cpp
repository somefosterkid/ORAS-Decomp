//! 0x0040CC90 sub_main_0040CC90
#include "types.h"
#include "main/Unk_0040CC90.h"

extern "C" s32 sub_main_004172A0(void *finder);
extern "C" u32 sub_main_004E689C(void *list);
extern "C" const wchar_t *sub_main_004E68F4(void *source);
extern "C" s32 sub_main_001003E8(const wchar_t *s);
extern "C" void sub_main_00102DD8(wchar_t *dst, const wchar_t *src, s32 n);
extern "C" void sub_main_0041752C(Unk_0040CC90_Str *s, const wchar_t *text);
extern "C" void sub_main_00417924(Unk_0040CC90_Str *s, const wchar_t *text);
extern "C" void sub_main_004175F8(Unk_0040CC90_Str *s, const wchar_t *text);
extern "C" void sub_main_00417930(Unk_0040CC90_Str *s, const wchar_t *text);
extern "C" s32 sub_main_004157AC(Unk_0040CC90_Str *s);
extern "C" s32 sub_main_004E6990(Unk_0040CC90_Str *s);
extern "C" s32 sub_main_004E69E4(Unk_0040CC90_Str *s);

extern "C" s32 sub_main_0040CC90(Unk_0040CC90 *self)
{
    if (self->m_0C == 0) {
        return 0;
    }
    if (sub_main_004172A0(self->m_0C) == 0) {
        return 0;
    }
    if (sub_main_004E689C(self->m_0C) == 0) {
        return 2;
    }
    const wchar_t *name = sub_main_004E68F4(self->m_0C);
    s32 len = sub_main_001003E8(name);
    if (len < 8) {
        return 2;
    }
    sub_main_0041752C(&self->m_10, L"");
    sub_main_00417924(&self->m_10, L"");
    if (len > 8) {
        s32 ext = len - 9;
        if (name[8] != L'.' || ext < 1 || ext > 4) {
            return 2;
        }
        wchar_t buf[9];
        sub_main_00102DD8(buf, name, 8);
        buf[8] = 0;
        sub_main_004175F8(&self->m_10, buf);
        sub_main_00417930(&self->m_10, name + 9);
    } else {
        sub_main_004175F8(&self->m_10, name);
        sub_main_00417924(&self->m_10, L"");
    }
    if (sub_main_004157AC(&self->m_10) != 0 && sub_main_004E6990(&self->m_10) != 0 &&
        sub_main_004E69E4(&self->m_10) != 0) {
        return 1;
    }
    sub_main_0041752C(&self->m_10, L"");
    sub_main_00417924(&self->m_10, L"");
    return 2;
}
