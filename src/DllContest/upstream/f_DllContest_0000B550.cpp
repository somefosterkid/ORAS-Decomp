// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_0000B550.cpp
#include "DllContest/upstream/f_DllContest_0000B550.h"
extern "C" {
bool f_DllContest_000004F8(void* layout);
void f_DllContest_000004B0(void* layout, u32 at, u32 a);
void f_DllContest_0000AE84(Unk_DllContest_Round* me, u32 a);
void f_DllContest_0000AD0C(Unk_DllContest_Round* me, u32 a);
void f_DllContest_000004A8(void* layout, u32 at, u32 a);
void f_DllContest_000003C8(void* viewer, u32 a, u32 b);
void f_DllContest_00009DBC(Unk_DllContest_Round* me, u32 a);
void f_DllContest_0000A654(Unk_DllContest_Round* me, u32 a);
void f_DllContest_0000A308(Unk_DllContest_Round* me, u32 at, u32 kind, f32 rate);
extern const u8 data_DllContest_00014000[];
}
//! DllContest:0x0000B550 f_DllContest_0000B550
static bool IsOpen(const Unk_DllContest_RoundRow* rows, const Unk_DllContest_RoundOrder* order, s32 at) {
    return (rows[order->m_order[at]].m_flags & 0x60) != 0;
}

extern "C" u32 f_DllContest_0000B550(Unk_DllContest_Round* me) {
    if (me->m_isOpening) {
        switch (me->m_step) {
        case 0:
            if (me->m_isSkipped) {
                me->m_step = 2;
            } else if (f_DllContest_000004F8(me->m_layout)) {
                me->m_step++;
                me->m_count = 0;
                for (u32 i = 0; i < 4; i++) {
                    f_DllContest_000004B0(me->m_layout, i + 4, 0);
                }
                for (u32 i = 0; i < 4; i++) {
                    f_DllContest_000004B0(me->m_layout, i, 0);
                }
                for (u32 i = 0; i < 4; i++) {
                    f_DllContest_000004B0(me->m_layout, i + 9, 0);
                }
            }
            break;
        case 1:
            if (++me->m_count > 3) {
                me->m_step = 2;
                me->m_count = 0;
            }
            break;
        case 2: {
            me->unk_25A = 0;
            f_DllContest_0000AE84(me, 0);
            f_DllContest_0000AD0C(me, 1);
            f_DllContest_000004A8(me->m_layout, 8, 0);
            for (u32 i = 0; i < 4; i++) {
                f_DllContest_000004A8(me->m_layout, i + 0xD, 0);
            }
            for (u32 i = 0; i < 2; i++) {
                f_DllContest_000004A8(me->m_layout, i + 0x11, 0);
            }
            f_DllContest_000003C8(me->m_viewer, 0x16C, 0);
            f_DllContest_00009DBC(me, 0);
            f_DllContest_0000A654(me, 1);
            f_DllContest_000003C8(me->m_viewer, 0x108, 0);
            f_DllContest_0000A308(me, 0xFF, 6, 1.0f);
            Unk_DllContest_RoundRow* rows = me->m_data->m_rows;
            for (u32 i = 0; i < 4; i++) {
                if (IsOpen(rows, me->m_data->m_order, i + 1)) {
                    f_DllContest_0000A308(me, data_DllContest_00014000[i], 4, 1.0f);
                } else {
                    f_DllContest_0000A308(me, data_DllContest_00014000[i], 0, 1.0f);
                }
            }
            me->unk_25C = 1;
            me->m_step = 0;
            return 1;
        }
        }
    }
    return 0;
}
