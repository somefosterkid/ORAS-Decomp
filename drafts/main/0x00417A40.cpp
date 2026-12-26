//@flags: fpreg
//! 0x00417A40 sub_main_00417A40
#include "types.h"
#include "main/Unk_sub_main_00410C78_Arg0.h"
#include "main/Unk_ListEntry416780.h"
#include "main/Unk_Saver_0040AC9C.h"

extern "C" void *data_0062F84C;
extern "C" Unk_Obj_0062F854 *data_0062F854;

extern "C" s32 sub_main_001F43EC(void);
extern "C" s32 sub_main_001F4424(void);
extern "C" s32 sub_main_0040A8D4(Unk_Saver_0040AC9C *saver, s32 type);
extern "C" s32 sub_main_0040B6DC(void *owner, s32 a);
extern "C" s32 sub_main_0040B8E4(void *owner, s32 a, void *data, u32 size, Unk_Record_00410F3C *rec, Unk_sub_main_00410C78_Arg0 *stamp);
extern "C" s32 sub_main_0040BBE4(void *owner, s32 a);
extern "C" Unk_sub_main_00410C78_Arg0 sub_main_0040F2E4(void);
extern "C" s32 sub_main_00410C78(Unk_sub_main_00410C78_Arg0 *stamp);
extern "C" void sub_main_00410D48(Unk_Saver_0040AC9C *saver, Unk_Src_00417A40 *src);
extern "C" void sub_main_00410DA8(Unk_Saver_0040AC9C *saver, Unk_Pair_00410DA8 pair);
extern "C" void sub_main_00410DD8(Unk_Rec16_00410DD8 *rec, s32 a, u32 b);
extern "C" void sub_main_00410F3C(s32, Unk_Record_00410F3C *rec);
extern "C" void sub_main_00410F68(Unk_Record_00410F3C *rec, u8 index);
extern "C" void sub_main_00410F90(Unk_Record_00410F3C *rec, u8 index, u32 value);
extern "C" void sub_main_00412E54(wchar_t *dst, s32 size, s32 a, u32 value, s32 b);
extern "C" void sub_main_00413DD0(wchar_t *dst, s32 size, const wchar_t *src);
extern "C" s32 sub_main_004142E0(s32 a, s32 b, s32 c);
extern "C" u32 sub_main_004E5614(Unk_Src_00417A40 *src);
extern "C" Unk_ListEntry416780 *sub_main_004E5624(void *owner, Unk_sub_main_00410C78_Arg0 *stamp);
extern "C" s32 sub_main_004E5684(void *owner, s32 a);
extern "C" Unk_sub_main_00410C78_Arg0 sub_main_004E5DB4(const Unk_sub_main_00410C78_Arg0 &time);
extern "C" s32 sub_main_004E6D94(Unk_Arg_00417A40 *self);

static __forceinline bool IsZero_0040B6DC_1(void *p) {
    if (sub_main_0040B6DC(p, 1) == 0) {
        return true;
    }
    return false;
}

static __forceinline s32 Precheck(void *owner) {
    if (!IsZero_0040B6DC_1(owner)) {
        s32 state = sub_main_0040BBE4(owner, 1);
        if (state != 0) {
            return state;
        }
    }
    if (sub_main_004E5684(owner, 1) <= 0) {
        return 3;
    }
    s32 kept = 0;
if (!sub_main_004142E0(1, 0x32000, kept)) {
        return 0xA;
    }
    return  kept;
}

extern "C" s32 sub_main_00417A40(Unk_Arg_00417A40 *self) {
    void *owner = data_0062F84C;
    s32 kept = 0;
    sub_main_00413DD0(self->m_2c, 0x2c, L"");
    s32 check = sub_main_004E6D94(self);
    if (check != 0) {
        return check;
    }
    Unk_Src_00417A40 *src = self->m_c;
    Unk_sub_main_00410C78_Arg0 now;
    {
        Unk_sub_main_00410C78_Arg0 rc = sub_main_0040F2E4();
        now = rc;
    }
    Unk_Arg_00417A40 * self_in = self;
    void * owner_in = owner;
    Unk_Saver_0040AC9C saver(self_in->m_1c, self_in->m_28, self_in->m_20, self_in->m_24);
    saver.m_7a = self_in->m_19;
    saver.m_4 = self_in->m_18;
    saver.m_8 = self_in->m_14;
    sub_main_00410DA8(&saver, self_in->m_4);
    sub_main_00410D48(&saver, src);
    saver.m_20 = sub_main_004E5DB4(now);
    {
        Unk_Rec16_00410DD8 rec;
        sub_main_00410DD8(&rec, 6, self_in->m_c->m_10);
        saver.SetRec(&rec);
    }
    if (!sub_main_0040A8D4(&saver, 0)) {
        return saver.m_79;
    }
    Unk_Obj_0062F854 *net = data_0062F854;
    if (!sub_main_001F43EC()) {
        return 8;
    }
    if (sub_main_001F43EC() && !net->v4()) {
        return 0xE;
    }
    if (!sub_main_001F4424()) {
        return 9;
    }
    Unk_sub_main_00410C78_Arg0 stamp;
    s32 result = Precheck(owner_in);
    if (result != 0) {
        sub_main_00410C78(&stamp);
    } else {
        s32 r_ = sub_main_00410C78(&stamp);
        Unk_Record_00410F3C record;
        sub_main_00410F3C(r_, &record);
        record.m_0 = now;
        record.m_8 = src->m_10;
        record.m_c = src->m_4;
        record.m_d = src->m_14;
        record.m_e = sub_main_004E5614(src);
        record.m_20 = 0;
        for (s32 i = 0; i < 4; i++) {
            u8 n = i;
            if (src->m_16 & (1 << n)) {
                sub_main_00410F90(&record, n, src->m_18[n]);
            } else {
                sub_main_00410F68(&record, n);
            }
        }
        result = sub_main_0040B8E4(owner_in, 1, saver.m_8c, saver.m_94, &record, &stamp);
    }
    if (result != 0) {
        if (!data_0062F854->v4() || !sub_main_001F43EC() || result == 8 || result == 0xE) {
            result = 5;
        }
        return result;
    } else {
        wchar_t text[0x2c];
        sub_main_00412E54(text, 0x2c, 1, sub_main_004E5624(owner_in, &stamp)->GetValue(), kept);
        sub_main_00413DD0(self_in->m_2c, 0x2c, text);
        return kept;
    }
}
