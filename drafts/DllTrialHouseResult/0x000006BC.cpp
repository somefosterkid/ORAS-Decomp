//@flags: fpreg
//! DllTrialHouseResult:0x000006BC sub_DllTrialHouseResult_000006BC
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_flow_000006BC.h"

extern "C" const Unk_DllTrialHouseResult_6BC_Entry data_DllTrialHouseResult_000030F0[];
extern "C" void *sub_DllTrialHouseResult_00000198(void *a0, int a1);
extern "C" void sub_DllTrialHouseResult_000001A0(void *a0, void *a1, u32 a2);
extern "C" void sub_DllTrialHouseResult_000001B0(void *a0, u8 a1);
extern "C" u32 sub_DllTrialHouseResult_000001C8(void *a0);
extern "C" u32 sub_DllTrialHouseResult_000001D0(void *a0);
extern "C" s32 sub_DllTrialHouseResult_000001D8(void *a0);
extern "C" int sub_DllTrialHouseResult_000001E0(void *a0, int a1, int a2);
extern "C" u32 sub_DllTrialHouseResult_000001E8(void *a0);
extern "C" u32 sub_DllTrialHouseResult_000001F0(void *a0);
extern "C" void sub_DllTrialHouseResult_000001F8(int a0, int a1, int a2);
extern "C" void sub_DllTrialHouseResult_00000200(int a0, int a1, int a2, int a3);
extern "C" void sub_DllTrialHouseResult_00000208(void *a0, int a1, int a2, int a3, int a4);
extern "C" void sub_DllTrialHouseResult_00001578(Unk_DllTrialHouseResult_6BC_Res *a0, u8 a1, u32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllTrialHouseResult_00001848(Unk_DllTrialHouseResult_6BC_Self *a0, u32 a1);
extern "C" u32 sub_DllTrialHouseResult_00001A38(Unk_DllTrialHouseResult_6BC_Msg *a0);

static __forceinline u32 Check(Unk_DllTrialHouseResult_6BC_Msg *msg)
{
    Unk_DllTrialHouseResult_6BC_Msg *msg_s = msg;
    switch (sub_DllTrialHouseResult_000001C8(msg->m_14)) {
    case 0:
        break;
    case 1:
        return 9;
    case 3:
        return sub_DllTrialHouseResult_000001D0(msg->m_14);
    case 2:
    case 4:
        return 13;
    }
    if (sub_DllTrialHouseResult_000001D8(msg_s->m_18) == -3) {
        return 10;
    }
    if (sub_DllTrialHouseResult_000001E0(msg_s->m_c, 0x10, 0)) {
        return 11;
    }
    if (sub_DllTrialHouseResult_000001E0(msg_s->m_c, 0x20, 0)) {
        return 12;
    }
    return 13;
}

static __forceinline u32 Find(u32 key)
{
    for (u32 i = 0; i < 9; i++) {
        if (data_DllTrialHouseResult_000030F0[i].m_0 == key) {
            return i;
        }
    }
    sub_DllTrialHouseResult_000001F8(0, 0, 0);
    return 0;
}

static __forceinline void SetRank(Unk_DllTrialHouseResult_6BC_Msg *msg, u32 key)
{
    sub_DllTrialHouseResult_000001B0(msg->m_18, Find(key));
}

static __forceinline void Show(Unk_DllTrialHouseResult_6BC_Res *res, Unk_DllTrialHouseResult_6BC_Msg *msg)
{
    u32 value = sub_DllTrialHouseResult_00001A38(msg);
    sub_DllTrialHouseResult_000001A0(res->m_c, sub_DllTrialHouseResult_00000198(res->m_4, 0), value);
}

static __forceinline bool IsFirst(Unk_DllTrialHouseResult_6BC_Self *self)
{
    if (self->m_26 == 5) {
        return !self->m_20;
    } else if (self->m_26 == 6) {
        return !self->m_21;
    } else if (self->m_26 == 7) {
        return !self->m_22;
    }
    return false;
}

extern "C" s32 sub_DllTrialHouseResult_000006BC(Unk_DllTrialHouseResult_6BC_Self *self)
{
    Unk_DllTrialHouseResult_6BC_Self * h1 = self;
    Unk_DllTrialHouseResult_6BC_Self *h1_s = h1;
    Unk_DllTrialHouseResult_6BC_Work *work = h1->m_2c;
    u32 state = Check(work->m_4);
    switch (state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        return sub_DllTrialHouseResult_00001848(h1, state);
    case 9:
        Unk_DllTrialHouseResult_6BC_Msg * h0 = work->m_4;
        {
            u32 rank = sub_DllTrialHouseResult_000001E8(h0->m_14);
            if (sub_DllTrialHouseResult_000001F0(work->m_4->m_18) != rank && rank != 8) {
                SetRank(work->m_4, rank);
                Show(work->m_0, work->m_4);
                if (rank <= 4) {
                    sub_DllTrialHouseResult_00000200(0x60004, 0, -1, 0);
                    sub_DllTrialHouseResult_00001578(work->m_0, h1->m_23, rank, h1->m_10, h1->m_34);
                }
            }
            break;
        }
    case 10:
        {
            sub_DllTrialHouseResult_00000200(0x60004, 0, -1, 0);
            Show(work->m_0, work->m_4);
            u32 rank = sub_DllTrialHouseResult_000001F0(work->m_4->m_18);
            if (rank <= 4) {
                sub_DllTrialHouseResult_00001578(work->m_0, h1_s->m_23, rank, h1_s->m_10, h1_s->m_34);
            }
            break;
        }
    case 11:
        h1_s->m_26 = sub_DllTrialHouseResult_000001F0(work->m_4->m_18);
        h1_s->m_28 = data_DllTrialHouseResult_000030F0[Find(h1_s->m_26)].m_10;
        if (h1_s->m_28 != -1) {
            if (IsFirst(h1_s)) {
                sub_DllTrialHouseResult_00000200(0x6000C, 0, -1, 0);
            } else {
                sub_DllTrialHouseResult_00000200(0x60001, 0, -1, 0);
            }
            h1_s->m_28 += 0x17;
            sub_DllTrialHouseResult_00000208(work->m_0->m_4, 0, h1_s->m_28, 1, 1);
            return 4;
        }
        break;
    case 12:
        h1_s->m_26 = 8;
        h1_s->m_28 = data_DllTrialHouseResult_000030F0[Find(h1_s->m_26)].m_10;
        if (h1_s->m_28 != -1) {
            sub_DllTrialHouseResult_00000200(0x60003, 0, -1, 0);
            h1_s->m_28 += 0x17;
            sub_DllTrialHouseResult_00000208(work->m_0->m_4, 0, h1_s->m_28, 1, 1);
            return 4;
        }
        break;
    }
    return 3;
}
