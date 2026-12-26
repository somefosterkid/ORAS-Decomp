//@flags: fpreg
//! DllTrialHouseResult:0x00001578 sub_DllTrialHouseResult_00001578
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_Board_00001168.h"

typedef Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 Win;
typedef Unk_DllTrialHouseResult_Board_00001168 Board;
typedef Unk_DllTrialHouseResult_Mon_00001168 Mon;
typedef Unk_DllTrialHouseResult_Slot_00001168 Slot;

struct Unk_DllTrialHouseResult_data_00001578;
extern "C" u32 sub_DllTrialHouseResult_00000300(Unk_DllTrialHouseResult_data_00001578 *, u8, s32);
extern "C" void sub_DllTrialHouseResult_00000308(Unk_DllTrialHouseResult_data_00001578 *, u8, s32, u16 *, u16 *, u16 *);
extern "C" void sub_DllTrialHouseResult_00000310(Unk_DllTrialHouseResult_data_00001578 *, u8, s32, s32, u16 *, u8 *, u8 *);
extern "C" void *sub_DllTrialHouseResult_00000198(Win *, int);
extern "C" void *sub_DllTrialHouseResult_000002C8(void *, int);
extern "C" void sub_DllTrialHouseResult_000002B0(Win *, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002B8(Win *, int, int, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002C0(Win *, int, int, int, int);
extern "C" const s32 data_DllTrialHouseResult_000030A0[];
extern "C" void sub_DllTrialHouseResult_00001DF8(Board *, u32);
extern "C" void sub_DllTrialHouseResult_00000208(Win *, int, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002D0(void *, void *, int, int);
extern "C" void sub_DllTrialHouseResult_000002D8(Win *, int, int, int);
extern "C" void sub_DllTrialHouseResult_000002F0(Win *, int, Unk_main_vtable_005DE3BC *, int, int);
extern "C" void sub_DllTrialHouseResult_00000318(Unk_DllTrialHouseResult_data_00001578 *, s32, wchar_t *);
extern "C" void sub_DllTrialHouseResult_00000320(void *, s32, void *, s32, s32);

static __forceinline void SetPane(Board *self, const int &screen, const int &pane, const int &visible, const int &update)
{
    sub_DllTrialHouseResult_00000208(self->m_4, screen, pane, visible, update);
}

static __forceinline void ShowDate(Board *self, int year, int month, int day)
{
    sub_DllTrialHouseResult_000002B8(self->m_4, 0, year, 4, 0, 1);
    s32 kept = 2;
sub_DllTrialHouseResult_000002B8(self->m_4, 1, month, 2, kept, 1);
    s32 kept_2 = 2;
sub_DllTrialHouseResult_000002B8(self->m_4, kept_2, day, 2, 2, 1);
}

extern "C" void sub_DllTrialHouseResult_00001578(Board *self, s32 type, s32 rank, Unk_DllTrialHouseResult_data_00001578 *data, Unk_main_Heap *heap)
{
    u8 kind = type;
    sub_DllTrialHouseResult_00001DF8(self, sub_DllTrialHouseResult_00000300(data, kind, rank));
    {
        u16 year, month, day;
        sub_DllTrialHouseResult_00000308(data, kind, rank, &year, &month, &day);
        ShowDate(self, year + 2000, month, day);
    }
    sub_DllTrialHouseResult_000002C0(self->m_4, 1, 0xA3, 9, 0);
    {
        Mon mon;
        self->m_1f4 = rank * 4;
        s32 count = 0;
        for (s32 i = 0; i < 4; i++) {
            sub_DllTrialHouseResult_00000310(data, kind, rank, i, &mon.m_0.m_0, &mon.m_0.m_2, &mon.m_0.m_3);
            s32 top = self->m_1f4;
            if (mon.m_0.m_0 == 0) {
                sub_DllTrialHouseResult_000002B0(self->m_4, 1, data_DllTrialHouseResult_000030A0[i], 0);
                continue;
            }
            void *pane = sub_DllTrialHouseResult_000002C8(sub_DllTrialHouseResult_00000198(self->m_4, 1), data_DllTrialHouseResult_000030A0[i]);
            if (!(self->m_14[0][top + i].m_11 || self->m_14[0][top + i].m_10)) {
                s32 kept_2 = 0;
                sub_DllTrialHouseResult_00000320(self->m_10, top + i, pane, kept_2, 0);
            } else {
                sub_DllTrialHouseResult_000002D0(self->m_10, pane, 0, 0);
            }
            sub_DllTrialHouseResult_000002B0(self->m_4, 1, data_DllTrialHouseResult_000030A0[i], 1);
            count++;
        }
        if (count == 4) {
            s32 kept = 2;
            sub_DllTrialHouseResult_000002D8(self->m_4, 1, kept, 0);
            SetPane(self, 1, 3, 1, 1);
        } else {
            s32 kept_3 = 3;
            sub_DllTrialHouseResult_000002D8(self->m_4, 1, kept_3, 0);
            SetPane(self, 1, 2, 1, 1);
        }
    }
    if (type == 2) {
        wchar_t name[26];
        sub_DllTrialHouseResult_00000318(data, rank, name);
        Unk_main_vtable_005DE3BC str(name, heap);
        sub_DllTrialHouseResult_000002F0(self->m_4, 0, &str, 0, 0);
        sub_DllTrialHouseResult_000002C0(self->m_4, 1, 0x9D, 0xA, 0);
    }
}
