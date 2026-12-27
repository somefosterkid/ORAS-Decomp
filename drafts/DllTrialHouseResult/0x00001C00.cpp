//@flags: fpreg
//! DllTrialHouseResult:0x00001C00 sub_DllTrialHouseResult_00001C00
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_Board_00001168.h"

typedef Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 Win;
typedef Unk_DllTrialHouseResult_Board_00001168 Board;
typedef Unk_DllTrialHouseResult_Mon_00001168 Mon;
typedef Unk_DllTrialHouseResult_Slot_00001168 Slot;
typedef Unk_DllTrialHouseResult_MsgIds_00001168 MsgIds;

struct Unk_DllTrialHouseResult_data_00001578;
extern "C" u32 sub_DllTrialHouseResult_00000300(Unk_DllTrialHouseResult_data_00001578 *, u8, s32);
extern "C" void sub_DllTrialHouseResult_00000308(Unk_DllTrialHouseResult_data_00001578 *, u8, s32, u16 *, u16 *, u16 *);
extern "C" void sub_DllTrialHouseResult_00000310(Unk_DllTrialHouseResult_data_00001578 *, u8, s32, s32, u16 *, u8 *, u8 *);
extern "C" s32 sub_DllTrialHouseResult_00000348(Unk_DllTrialHouseResult_data_00001578 *, u8);
extern "C" void *sub_DllTrialHouseResult_00000198(Win *, int);
extern "C" void *sub_DllTrialHouseResult_000002C8(void *, int);
extern "C" void sub_DllTrialHouseResult_000002B0(Win *, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002B8(Win *, int, int, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002C0(Win *, int, int, int, int);
extern "C" const MsgIds data_DllTrialHouseResult_00003000[];
extern "C" const s32 data_DllTrialHouseResult_000030A0[];

static __forceinline void SetSlot(Slot *slot, const Mon &mon, void *pane)
{
    slot->m_c = pane;
    static_cast<Mon &>(*slot) = mon;
    slot->m_10 = 1;
    slot->m_11 = 0;
}

static __forceinline void * Call1(void * const &a0, const int &a1) { return sub_DllTrialHouseResult_000002C8(a0, a1); }
extern "C" void sub_DllTrialHouseResult_00001C00(Board *self, u8 type, s32 rank, Unk_DllTrialHouseResult_data_00001578 *data)
{
    const MsgIds &ids = data_DllTrialHouseResult_00003000[rank];
    s32 score = sub_DllTrialHouseResult_00000300(data, 0x1B, rank);
    s32 kept = 0;
    sub_DllTrialHouseResult_000002B8(self->m_4, 0, score, 4, 0, 1);
    sub_DllTrialHouseResult_000002C0(self->m_4, 0, ids.m_0[1], 8, 0);
    {
        u16 year, month, day;
        sub_DllTrialHouseResult_00000308(data, type, rank, &year, &month, &day);
        sub_DllTrialHouseResult_000002B8(self->m_4, 0, year + 2000, 4, 0, 1);
        sub_DllTrialHouseResult_000002B8(self->m_4, 1, month, 2, 2, 1);
        sub_DllTrialHouseResult_000002B8(self->m_4, 2, day, 2, 2, 1);
    }
    sub_DllTrialHouseResult_000002C0(self->m_4, 0, ids.m_0[3], 9, 0);
    if (sub_DllTrialHouseResult_00000348(data, type) == rank) {
        sub_DllTrialHouseResult_000002B0(self->m_4, 0, ids.m_0[2], 1);
    } else {
        sub_DllTrialHouseResult_000002B0(self->m_4, 0, ids.m_0[2], 0);
    }
    {
        Mon mon;
        s32 i = 0;
        while (i < 4) {
            sub_DllTrialHouseResult_00000310(data, type, rank, i, &mon.m_0.m_0, &mon.m_0.m_2, &mon.m_0.m_3);
            if (mon.m_0.m_0 == 0) {
                sub_DllTrialHouseResult_000002B0(self->m_4, kept, ids.m_10[i], kept);
                i++;
            } else {
                Slot *slot = &self->m_14[0][rank * 4 + i];
                SetSlot(slot, mon, Call1(sub_DllTrialHouseResult_00000198(self->m_4, kept), ids.m_10[i]));
                const s32 &k = 1;
                sub_DllTrialHouseResult_000002B0(self->m_4, 0, ids.m_10[i], k);
                i++;
            }
        }
    }
}
