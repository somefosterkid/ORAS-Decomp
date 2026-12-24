//! DllField:0x0004CD3C sub_DllField_0004CD3C
#include "types.h"
#include "main/Unk_MonthDay3F113C.h"
extern "C" {
int sub_DllField_000023E0(void *a0);
int sub_DllField_000023E8(void *a0);
int sub_DllField_000023F0(void *a0, Unk_MonthDay3F113C *a1);
int sub_DllField_000023F8(void *a0);
int sub_DllField_00002400(void *a0);
}
extern "C" s8 sub_DllField_0004CD3C(void) {
    u32 date;
    Unk_MonthDay3F113C md;
    sub_DllField_000023E0(&date);
    sub_DllField_000023E8(&date);
    sub_DllField_000023F0(&date, &md);
    sub_DllField_000023F8(&date);
    s8 day = md.m_day;
    sub_DllField_00002400(&date);
    return day;
}
