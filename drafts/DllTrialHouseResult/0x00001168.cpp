//@flags: fpreg
//! DllTrialHouseResult:0x00001168 sub_DllTrialHouseResult_00001168
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_Board_00001168.h"

typedef Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 Win;
typedef Unk_DllTrialHouseResult_Board_00001168 Board;

extern "C" void *sub_DllTrialHouseResult_00000198(Win *, int);
extern "C" void sub_DllTrialHouseResult_00000208(Win *, int, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002A8(Win *, int, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002B0(Win *, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002B8(Win *, int, int, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002C0(Win *, int, int, int, int);
extern "C" void *sub_DllTrialHouseResult_000002C8(void *, int);
extern "C" void sub_DllTrialHouseResult_000002D0(void *, void *, int, int);
extern "C" void sub_DllTrialHouseResult_000002D8(Win *, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002E0(Win *, int, int);
extern "C" void sub_DllTrialHouseResult_000002E8(Unk_DllTrialHouseResult_TmpStr_00001168 *, const u16 *, void *);
extern "C" void sub_DllTrialHouseResult_000002F0(Win *, int, Unk_DllTrialHouseResult_TmpStr_00001168 *, int, int);
extern "C" void sub_DllTrialHouseResult_000002F8(Unk_DllTrialHouseResult_TmpStr_00001168 *);
extern "C" void sub_DllTrialHouseResult_00001DF8(Board *, u32);
extern "C" const Unk_DllTrialHouseResult_MsgIds_00001168 data_DllTrialHouseResult_00003000[];
extern "C" const s32 data_DllTrialHouseResult_000030A0[];

static __forceinline void ShowDate(Board *self, int year, int month, int day)
{
    sub_DllTrialHouseResult_000002B8(self->m_4, 0, year, 4, 0, 1);
    int day_in = day;
    sub_DllTrialHouseResult_000002B8(self->m_4, 1, month, 2, 2, 1);
    sub_DllTrialHouseResult_000002B8(self->m_4, 2, day_in, 2, 2, 1);
}

static __forceinline void SetPane(Board *self, const int &screen, const int &pane, const int &visible, const int &update)
{
    sub_DllTrialHouseResult_00000208(self->m_4, screen, pane, visible, update);
}

extern "C" void sub_DllTrialHouseResult_00001168(Board *self, s32 mode, Unk_DllTrialHouseResult_Record_00001168 *record, void *heap)
{
    s32 mode_in = mode;
    Unk_DllTrialHouseResult_Record_00001168 * record_in = record;
    {
        if (mode_in == 2) {
            __align(8) Unk_DllTrialHouseResult_TmpStr_00001168 name;
            sub_DllTrialHouseResult_000002E8(&name, record_in->m_14, heap);
            sub_DllTrialHouseResult_000002F0(self->m_4, 0, &name, 0, 0);
            sub_DllTrialHouseResult_000002C0(self->m_4, 1, 0x9D, 0xA, 0);
            sub_DllTrialHouseResult_000002F8(&name);
        } else {
            if (mode_in == 0) {
                sub_DllTrialHouseResult_000002A8(self->m_4, 1, 0x9D, 5, 0);
            } else {
                sub_DllTrialHouseResult_000002A8(self->m_4, 1, 0x9D, 6, 0);
            }
        }
        sub_DllTrialHouseResult_00001DF8(self, record_in->m_0);
    }
    ShowDate(self, record_in->m_2.year + 2000, record_in->m_2.month, record_in->m_2.day);
    sub_DllTrialHouseResult_000002C0(self->m_4, 1, 0xA3, 9, 0);
    Unk_DllTrialHouseResult_Stamp_00001168 stamp;
    stamp.m_0 = 0;
    stamp.m_1 = 0;
    stamp.m_4 = 0;
    s32 count = 0;
    self->m_1f4 = 0;
    {
        Unk_DllTrialHouseResult_Entry_00001168 entry;
        for (s32 i = 0; i < 4; i++) {
            entry.m_0 = record_in->m_4[i].m_0;
            entry.m_2 = record_in->m_4[i].m_2;
            entry.m_3 = record_in->m_4[i].m_3;
            if (entry.m_0 == 0) {
                sub_DllTrialHouseResult_000002B0(self->m_4, 1, data_DllTrialHouseResult_000030A0[i], 0);
            } else {
                sub_DllTrialHouseResult_000002D0(self->m_10, sub_DllTrialHouseResult_000002C8(sub_DllTrialHouseResult_00000198(self->m_4, 1), data_DllTrialHouseResult_000030A0[i]), 0, 0);
                s32 page = self->m_1f4;
                s32 page_in_2 = page;
                Unk_DllTrialHouseResult_Slot_00001168 *slot = &self->m_14[0][page_in_2 * 4 + i];
                Unk_DllTrialHouseResult_Slot_00001168 * slot_in = slot;
                s32 page_in = page;
                slot_in->m_c = sub_DllTrialHouseResult_000002C8(sub_DllTrialHouseResult_00000198(self->m_4, 0), data_DllTrialHouseResult_00003000[page_in].m_10[i]);
                slot_in->m_4 = stamp;
                slot_in->m_0 = entry;
                slot_in->m_10 = 1;
                slot_in->m_11 = 0;
                count++;
            }
        }
    }
    s32 count_in = count;
    if (count_in == 4) {
        s32 val_2 = 2;
        sub_DllTrialHouseResult_000002D8(self->m_4, 1, val_2, 0);
        SetPane(self, 1, 3, 1, 1);
    } else {
        s32 val = 3;
        sub_DllTrialHouseResult_000002D8(self->m_4, 1, val, 0);
        SetPane(self, 1, 2, 1, 1);
    }
    SetPane(self, 1, 1, 1, 1);
    sub_DllTrialHouseResult_000002B0(self->m_4, 1, 0xB7, 1);
    sub_DllTrialHouseResult_000002E0(self->m_4, 0, 0);
}
