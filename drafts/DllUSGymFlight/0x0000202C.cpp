//@flags: fpreg
//! DllUSGymFlight:0x0000202C sub_DllUSGymFlight_0000202C
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_0000202C.h"

extern "C" void *sub_DllUSGymFlight_00000208(void *a0);
extern "C" void sub_DllUSGymFlight_000002C8(void *a0, int a1, int a2);
extern "C" s32 sub_DllUSGymFlight_000002D0(void *a0);
extern "C" Unk_DllUSGymFlight_202C_Rec *sub_DllUSGymFlight_000002D8(Unk_DllUSGymFlight_202C_Res *a0, s32 a1);
extern "C" Unk_DllUSGymFlight_202C_Rec *sub_DllUSGymFlight_000002E0(Unk_DllUSGymFlight_202C_Res *a0, s32 a1);
extern "C" void sub_DllUSGymFlight_000002E8(void *a0, int a1);
extern "C" s32 sub_DllUSGymFlight_000002F0(void *a0);
extern "C" s32 sub_DllUSGymFlight_000002F8(int a0);
extern "C" void sub_DllUSGymFlight_00000300(void *a0, s32 a1);

static __forceinline void Prepare(Unk_DllUSGymFlight_202C_Res *res, u16 id) {
    if (res->m_4 == id) {
        sub_DllUSGymFlight_000002D8(res, res->m_4);
    } else {
        sub_DllUSGymFlight_000002E0(res, id);
    }
}
static __forceinline bool Request(Unk_DllUSGymFlight_202C_Res *res, s32 id) {
    bool same = res->m_4 == id;
    Prepare(res, id);
    return same;
}

static __forceinline Unk_DllUSGymFlight_202C * Load(Unk_DllUSGymFlight_202C_Rec &d, const Unk_DllUSGymFlight_202C_Rec *const &p) {
    d = *p;
}
static __forceinline void SetRec(Unk_DllUSGymFlight_202C *self, Unk_DllUSGymFlight_202C_Rec v) {
    *self->m_10 = v;
}

extern "C" s32 sub_DllUSGymFlight_0000202C(Unk_DllUSGymFlight_202C *self) {
    Unk_DllUSGymFlight_202C_Rec *rec;
    Unk_DllUSGymFlight_202C_Res *res;
    switch (((u32) (self->m_14))) {
    case 0:
        sub_DllUSGymFlight_000002C8(self->m_c, 0x10A, 0);
        self->m_14++;
        break;
    case 1:
        if (!sub_DllUSGymFlight_000002D0(self->m_c)) {
            break;
        }
        self->m_14++;
    case 2:
        {
            Unk_DllUSGymFlight_202C_Sys **sys = self->m_4->m_60->m_1c;
            bool same = Request(&(*sys)->m_12ec, 0x14);
            res = &(*sys)->m_12ec;
            rec = sub_DllUSGymFlight_000002D8(res, res->m_4);
            self->m_10 = rec;
            {
                Unk_DllUSGymFlight_202C * self_in = self;
                if (!(same)) {
                    Unk_DllUSGymFlight_202C_Rec tmp = {0};
                    tmp.m_4 = 2;
                    tmp.m_5 = 4;
                    tmp.m_6 = 6;
                    tmp.m_7 = 3;
                    tmp.m_0 = 0;
                    tmp.m_1 = 1;
                    tmp.m_2 = 3;
                    tmp.m_3 = 5;
                    tmp.m_8 = 0;
                    tmp.m_9 = 1;
                    tmp.m_a = 3;
                    tmp.m_b = 0;
                    tmp.m_c = 0;
                    tmp.m_d = 1;
                    SetRec(self_in, tmp);
                } else {
                    Unk_DllUSGymFlight_202C_Rec tmp = {0};
                    Unk_DllUSGymFlight_202C * r_ = Load(tmp, rec);
                    SetRec(r_, tmp);
                }
            }
            self->m_14 = 5;
            break;
        }
    case 3:
        sub_DllUSGymFlight_000002E8(sub_DllUSGymFlight_00000208(self->m_8), 4);
        self->m_14 = 4;
        break;
    case 4:
        {
            void *obj = sub_DllUSGymFlight_00000208(self->m_8);
            if (sub_DllUSGymFlight_000002F0(obj)) {
                sub_DllUSGymFlight_00000300(obj, sub_DllUSGymFlight_000002F8(9));
                self->m_14 = 5;
            }
            break;
        }
    case 5:
        return 1;
    }
    return 0;
}
