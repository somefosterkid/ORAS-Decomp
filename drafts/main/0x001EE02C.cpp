//! 0x001EE02C sub_main_001EE02C
#include "types.h"
#include "main/Unk_main_struct_001EE02C.h"

typedef Unk_main_struct_001EE02C Self;
typedef Unk_main_struct_001EE02C_Work Work;
typedef Unk_main_struct_001EE02C_Inner Inner;
typedef Unk_main_struct_001EE02C_Key Key;

extern "C" u8 data_00581BCC[];
extern "C" void sub_00126174(int, const void *);
extern "C" s32 sub_main_0010EADC(Work *, u8 *);
extern "C" s32 sub_main_00117FF0(u8);
extern "C" s32 sub_main_0011C448(int);
extern "C" s32 sub_main_0011C758(Inner *);
extern "C" s32 sub_main_001EA630(Work *, u8 *);
extern "C" s32 sub_main_001ED8AC(Self *, Key *);
extern "C" s32 sub_main_001EDBEC(Self *, s32, Key *);
extern "C" s32 sub_main_001EDD18(Self *);
extern "C" s32 sub_main_001EDE68(Self *);
extern "C" s32 sub_main_0033A2A8(s32);
extern "C" s32 sub_main_0036D4BC(Inner *, s32, int, u8 *, s32, int);
extern "C" s32 sub_main_0036D55C(Inner *, s32, int, u8 *, s32, int);

static __forceinline u32 GetValue(const Inner *p)
{
    return p->m_468;
}

static __forceinline void Update(Work *work, u8 *out)
{
    *out = work->m_e = work->m_0->m_442;
    sub_main_0011C448(2);
    if (sub_main_00117FF0(*out)) {
        GetValue(work->m_0);
    }
}
static __forceinline void Remove(Unk_main_struct_001EE02C *self, u64 key)
{
    u32 n = self->m_8;
    for (u32 i = 0; i < n; i++) {
        if (self->m_10[i].m_0 == key) {
            for (; i < self->m_8 - 1; i++) {
                self->m_10[i].m_0 = self->m_10[i + 1].m_0;
            }
            self->m_8--;
            break;
        }
    }
}
extern "C" s32 sub_main_001EE02C(Self *self) {
    Unk_main_struct_001EE02C *self_t = (Unk_main_struct_001EE02C *)self;
    Work *work;
    Work *next;
    switch (self->m_354) {
    case 1:
        return sub_main_001EDE68(self);
    case 2:
        if (!sub_main_001EA630(self->m_360, &self->m_e130)) {
            return 1;
        }
        if (self->m_e130 == 0) {
            s32 val_2 = 0xF;
            s32 val = 0xC80;
            s32 val_in = val;
            if (sub_main_0036D4BC(self->m_360->m_0, self->m_350, val_2, self->m_db0c, self->m_358, val_in)) {
                sub_main_0033A2A8(2);
                self->m_354 = 6;
                return 1;
            }
        }
        break;
    case 4:
        {
            work = self->m_360;
            if (!sub_main_0011C758(work->m_0)) {
                return 1;
            }
            Update(work, &self->m_e130);
            if (self->m_e130 != 0) {
                break;
            }
            if (self->m_8 < 100) {
                self->m_10[self->m_8] = self->m_338;
                self->m_8++;
            }
            next = self->m_360;
            const s32 &k = 0xF;
            if (sub_main_0036D55C(next->m_0, self->m_350, k, self->m_db0c, self->m_35c, 0xC80)) {
                sub_00126174(3, data_00581BCC);
                sub_main_0033A2A8(2);
                next->m_42c = 1;
                s32 ret = 1;
                self->m_354 = 7;
                return ret;
            }
            break;
        }
    case 6:
        {
            work = self->m_360;
            if (!sub_main_0011C758(work->m_0)) {
                return 1;
            }
            Update(work, &self->m_e130);
            bool h0 = self->m_e130 != 0;
            if (h0) {
                self->m_354 = 8;
                if (self->m_e130 == 3) {
                    if (sub_main_001ED8AC(self, &self->m_330)) {
                        self->m_354 = 5;
                    }
                }
            } else {
                self->m_354 = 8;
            }
            break;
        }
    case 7:
        if (sub_main_0010EADC(self->m_360, &self->m_e130)) {
        } else {
            return 1;
        }
        if (self->m_e130 == 0) {
            self->m_354 = 8;
        }
        break;
    case 3:
        return sub_main_001EDD18(self);
    case 5:
        {
            work = self->m_360;
            if (!sub_main_0011C758(work->m_0)) {
                return 1;
            }
            {
                u8 *out = &self->m_e130;
                *out = work->m_e = work->m_0->m_442;
                sub_main_0011C448(2);
                if (sub_main_00117FF0(*out)) {
                    GetValue(work->m_0);
                }
            }
            if (self->m_e130 == 0) {
                Unk_main_struct_001EE02C * self_t_in = self_t;
                Remove(self_t_in, self_t_in->m_348.m_0);
                if (self_t_in->m_6 == 0) {
                    self->m_e130 = 3;
                } else {
                    return sub_main_001EDBEC(self, self->m_35c, &self->m_330);
                }
            }
            break;
        }
    default:
        if (self->m_354 == 8 || self->m_354 == 0) {
            break;
        } else {
            self->m_354 = 9;
        }
    }
    return 0;
}
