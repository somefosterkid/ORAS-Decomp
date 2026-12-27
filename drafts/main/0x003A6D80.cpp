//@flags: fpreg
//! 0x003A6D80 sub_main_003A6D80
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
extern "C" int sub_main_003A60A8(Unk_main_vtable_005DE3CC *self);
extern "C" s32 sub_main_003A61A4(Unk_main_vtable_005DE3CC *self, u8 *result);
extern "C" void sub_main_003A6330(Unk_main_vtable_005DE3CC *self);
extern "C" int sub_main_003A63A8(Unk_main_vtable_005DE3CC *self);
extern "C" void sub_main_003A67EC(Unk_main_vtable_005DE3CC *self);
extern "C" void sub_main_003A6C14(Unk_main_vtable_005DE3CC *self, int a);
static inline void StrWinSetState(Unk_main_vtable_005DE3CC *self, u8 s)
{
    self->m_2d = s;
    if (s == 4) {
        self->m_94 = 0;
    } else {
        self->m_94 = 1;
    }
}
static inline s32 StrWinIsDone(Unk_main_vtable_005DE3CC *self)
{
    if (self->m_94 == 2) {
        return self->vf6();
    }
    return 0;
}

static inline s32 StrWinNextState(Unk_main_vtable_005DE3CC *self)
{
    self->m_21++;
    self->m_22++;
    if (self->m_21 >= self->m_1f) {
        return 0;
    }
    if (self->m_22 >= self->m_1e) {
        self->m_68.m_0 = 0xBE00;
        self->m_68.m_4[0] = 0;
        self->m_68.m_4[1] = 0;
        self->m_68.m_4[2] = 0;
        self->m_68.m_4[3] = 0;
        self->m_68.m_4[4] = 0;
        self->m_68.m_4[5] = 0;
        self->m_68.m_4[6] = 0;
        self->m_68.m_4[7] = 0;
        self->m_68.m_4[8] = 0;
        return 2;
    }
    sub_main_003A6330(self);
    self->m_25++;
    sub_main_003A67EC(self);
    self->vf9();
    return 4;
}

//! 0x003A6D80 sub_main_003A6D80
static __forceinline s8 Value1(s32 s_1, s32 num1, s32 num2, const s32 &num3) { if (s_1 == num1) return num2; return num3; }
extern "C" s32 sub_main_003A6D80(Unk_main_vtable_005DE3CC *self, u8 *result)
{
    *result = 0;
    switch (self->m_2d) {
    case 1:
        return 4;
    case 0:
        if (!self->m_3f && self->m_18 && sub_main_003A60A8(self)) {
            StrWinSetState(self, 1);
            return 4;
        }
        return 0;
    case 2:
        if (self->m_3f != 2 && (self->m_3f == 1 || StrWinIsDone(self))) {
            if (!(self->m_21 < self->m_1f)) {
                self->m_22 = 0;
                self->m_25 = 0;
                sub_main_003A67EC(self);
                self->vf9();
                StrWinSetState(self, 0);
                return 0;
            }
            Unk_main_vtable_005DE3CC* a_72 = self;
            sub_main_003A6C14(a_72, 0);
        }
        return 2;
    case 3:
        if (!sub_main_003A63A8(self)) {
            *result = 1;
            return 1;
        }
        sub_main_003A6330(self);
        *result = 2;
        StrWinSetState(self, 4);
        return 1;
    case 5:
        if (self->m_21 >= self->m_1f && self->m_3c) {
            StrWinSetState(self, 0);
            return 0;
        }
        *result = 2;
        StrWinSetState(self, 4);
        return 1;
    case 4:
        return sub_main_003A61A4(self, result);
    case 6:
        {
            s32 s = StrWinNextState(self);
            s32 h0 = 0;
            StrWinSetState(self, s);
            if (s == h0) {
                return (s8)h0;
            }
            return Value1(s, 2, 2, 1);
        }
    }
    return 1;
}
