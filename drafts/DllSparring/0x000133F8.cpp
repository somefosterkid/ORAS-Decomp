//@flags: fpreg
//! DllSparring:0x000133F8 sub_DllSparring_000133F8
#include "types.h"

// Note: the three structs below are new layouts reconstructed from the game's offsets, not copies of
// existing types. If matching headers already exist under include/, move them there.

// 16-byte record copied by ldm/stm (struct assignment).
struct SparringRec {
    u32 m_w[4];
};

// Sub-object at +0x24 of the entry's payload: six records and six results.
struct SparringInner {
    u8 m_pad0[0x50];
    SparringRec m_rec[6];
    u8 m_pad1[0x14];
    s32 m_result[6];
};

struct SparringPayload {
    u8 m_pad0[0x24];
    SparringInner m_in;
    u8 m_pad1[0x2B4 - 0x24 - sizeof(SparringInner)];
    s32 m_2B4;
};

struct SparringEntry {
    u8 m_pad0[0x30];
    SparringPayload *m_30;
};

struct SparringTeam {
    u8 m_pad0[0x164];
    SparringEntry **m_begin;
    SparringEntry **m_end;
};

extern "C" s32 sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSparring_000008C8(s32);
extern "C" SparringTeam *sub_DllSparring_000008D0(s32, s32);
extern "C" s32 sub_DllSparring_00009490(SparringRec *);

extern "C" void sub_DllSparring_000133F8(s32 arg0, const SparringRec *arg1, u32 arg2) {
    for (s32 i = 0; i < sub_DllSparring_000008C8(arg0 + 0xC); i++) {
        SparringTeam *team = sub_DllSparring_000008D0(arg0 + 0xC, i);
        if (team == 0) {
            continue;
        }
        for (s32 j = 0; j < (s32)(team->m_end - team->m_begin); j++) {
            SparringPayload *pl = team->m_begin[j]->m_30;
            SparringInner *in = &pl->m_in;
            switch (arg2) {
            case 0:
                in->m_rec[0] = *arg1;
                in->m_result[0] = sub_DllSparring_00009490(&in->m_rec[0]);
                break;
            case 1:
                in->m_rec[1] = *arg1;
                SparringRec * h0 = &in->m_rec[1];
                in->m_result[1] = sub_DllSparring_00009490(h0);
                break;
            case 2:
                SparringRec * h3 = in->m_rec;
                in->m_rec[2] = *arg1;
                in->m_result[2] = sub_DllSparring_00009490(&h3[2]);
                break;
            case 3:
                in->m_rec[3] = *arg1;
                SparringRec * h4 = in->m_rec;
                in->m_result[3] = sub_DllSparring_00009490(&h4[3]);
                break;
            case 4:
                SparringRec * h1 = in->m_rec;
                in->m_rec[4] = *arg1;
                in->m_result[4] = sub_DllSparring_00009490(&h1[4]);
                break;
            case 5:
                in->m_rec[5] = *arg1;
                SparringRec * h2 = in->m_rec;
                in->m_result[5] = sub_DllSparring_00009490(&h2[5]);
                break;
            default:
                sub_DllSparring_00000238(0, 0, 0);
                break;
            }
            pl->m_2B4 = 0;
        }
    }
}
