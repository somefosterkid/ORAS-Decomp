//! 0x003F113C sub_main_003F113C
#include "types.h"
#include "Unk_Time64.h"
#include "main/upstream/sub_003F0E34.h"
#include "main/Unk_sub_003709C0_Arg0.h"
#include "main/Unk_MonthDay3F113C.h"

extern "C" void sub_main_003709F0(Unk_sub_003709C0_Arg0 *self);
extern "C" void sub_main_003709C0(Unk_sub_003709C0_Arg0 *self);
extern "C" void sub_main_004C8800(Unk_sub_003709C0_Arg0 *self, Unk_MonthDay3F113C *out);
extern "C" void sub_main_003709D8(Unk_sub_003709C0_Arg0 *self);
extern "C" void sub_00126174(Unk_sub_003709C0_Arg0 *self);
extern "C" void sub_main_00177288(u8 *save, Unk_Time64 *out);
extern "C" s8 sub_main_0013E9F0(Unk_Time64 *t);
extern "C" s8 sub_main_0013E928(Unk_Time64 *t);
extern "C" s32 sub_main_00176CF0(Unk_Time64 *t);
extern "C" void sub_main_0011FB38(u8 *flags, u32 id);
extern "C" void sub_main_00406E94(u8 *flags, u32 id);

static __forceinline void LoadTime(u8 *save, Unk_Time64 *t) {
    sub_001399F0(t);
    sub_main_00177288(save, t);
}

static __forceinline bool IsToday(u8 *save, const s8 &month, s8 day) {
    Unk_Time64 now;
    LoadTime(save, &now);
    s8 nowMonth = sub_main_0013E9F0(&now);
    s8 nowDay = sub_main_0013E928(&now);
    if (!sub_main_00176CF0(&now) && month == 2) {
        if (day == 29) {
            day = 28;
        }
    }
    s32 rhs = month;
bool same = nowMonth == rhs && nowDay == day;
    sub_00126174(&now);
    return same;
}

static __forceinline void Call1(u8 * const &a0) { sub_main_00406E94(a0, 0xAC4); }
extern "C" s32 sub_main_003F113C(Unk_GameManager3F0E34 *self) {
    Unk_sub_003709C0_Arg0 reader;
    Unk_MonthDay3F113C date;
    sub_main_003709F0(&reader);
    sub_main_003709C0(&reader);
    sub_main_004C8800(&reader, &date);
    sub_main_003709D8(&reader);
    s8 month = date.m_month;
    s8 day = date.m_day;
    {
        Unk_Time64 start;
        LoadTime(self->m_gameData->m_EB0, &start);
        sub_main_0013E9F0(&start);
        sub_main_0013E928(&start);
        const s32 &k = 0xB0D;
        sub_main_0011FB38(self->m_gameData->m_13140, k);
        if (IsToday(self->m_gameData->m_EB0, month, day)) {
            if (!sub_main_00176CF0(&start) && month == 2 && day == 29) {
                sub_main_00406E94(self->m_gameData->m_13140, 0xB0D);
            }
        } else {
            sub_main_0011FB38(self->m_gameData->m_13140, 0xAC4);
            sub_00126174(&start);
            sub_00126174(&reader);
            return 0;
        }
        Call1(self->m_gameData->m_13140);
        sub_00126174(&start);
    }
    sub_00126174(&reader);
    return 1;
}
