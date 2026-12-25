//! DllFieldEventFishing:0x00000D70 sub_DllFieldEventFishing_00000D70
#include "types.h"
#include "DllFieldEventFishing/Unk_DllFieldEventFishing_Task_D70.h"

extern "C" Unk_DllFieldEventFishing_Actor *sub_DllFieldEventFishing_00000210(void);
extern "C" void sub_DllFieldEventFishing_00000218(void *a, s32 b, u8 c);
extern "C" void sub_DllFieldEventFishing_00000228(Unk_DllFieldEventFishing_Actor *a, u8 b, s32 c);
extern "C" void sub_DllFieldEventFishing_00000238(s32 a, const wchar_t *fmt, ...);
extern "C" void sub_DllFieldEventFishing_00000288(void *a, void *b);
extern "C" void sub_DllFieldEventFishing_00000290(void *a, f32 f, s32 b);
extern "C" s32 sub_DllFieldEventFishing_00000298(void *a);
extern "C" void sub_DllFieldEventFishing_000002A0(void *a, void *b);
extern "C" void sub_DllFieldEventFishing_000002A8(s32 a, s32 b, s32 c);
extern "C" void sub_DllFieldEventFishing_000002B0(Unk_DllFieldEventFishing_Records *a, s32 b);
extern "C" void sub_DllFieldEventFishing_000002B8(s32 a, s32 b, void *c, s32 d, s32 e);
extern "C" void sub_DllFieldEventFishing_000002C0(void *a, s32 b);
extern "C" u32 sub_DllFieldEventFishing_000002C8(void *a);
extern "C" u32 sub_DllFieldEventFishing_000002D0(Unk_DllFieldEventFishing_Records *a, s32 b);
extern "C" void sub_DllFieldEventFishing_000002D8(Unk_DllFieldEventFishing_Records *a, s32 b, u32 c);
extern "C" s32 sub_DllFieldEventFishing_000002E0(u8 a);
extern "C" void sub_DllFieldEventFishing_000002E8(s32 a, s32 b);
extern "C" s32 sub_DllFieldEventFishing_000002F0(void);
extern "C" void sub_DllFieldEventFishing_000012D8(Unk_DllFieldEventFishing_Task_D70 *self);

static __forceinline void Call1(void * const &a2) { sub_DllFieldEventFishing_000002B8(7, 0, a2, 0, 0); }
extern "C" s32 sub_DllFieldEventFishing_00000D70(Unk_DllFieldEventFishing_Task_D70 *self) {
    Unk_DllFieldEventFishing_Records *records;
    u32 count;
    u32 best;
    u8 old;
    switch (self->m_state) {
    case 0:
        if (sub_DllFieldEventFishing_00000298(self->m_3c)) {
            sub_DllFieldEventFishing_00000288(self->m_c8, self->m_c4);
            sub_DllFieldEventFishing_00000290(self->m_24->m_24, 1.0f, 0x1E);
            self->m_state++;
        }
        return 9;
    case 1:
        {
            if (self->m_cc) {
                sub_DllFieldEventFishing_000002A0(self->m_20->m_18, self->m_cc);
                self->m_cc = 0;
            } else {
                sub_DllFieldEventFishing_000002A8(0, 0, 0);
            }
            records = &self->m_24->m_0->m_1c8d4;
            sub_DllFieldEventFishing_000002B0(records, 8);
            Call1(self->m_24->m_14);
            sub_DllFieldEventFishing_000002C0(self->m_30, 1);
            sub_DllFieldEventFishing_00000238(1, L"...", sub_DllFieldEventFishing_000002C8(self->m_30));
            count = sub_DllFieldEventFishing_000002C8(self->m_30);
            best = sub_DllFieldEventFishing_000002D0(records, 0xA7);
            if (count > best) {
                sub_DllFieldEventFishing_00000238(1, L"...");
                sub_DllFieldEventFishing_000002D8(records, 0xA7, sub_DllFieldEventFishing_000002C8(self->m_30));
            }
            sub_DllFieldEventFishing_000012D8(self);
            self->m_state++;
            break;
        }
    case 2:
        self->m_2c = self->m_20->m_48;
        self->m_38 = sub_DllFieldEventFishing_00000210();
        self->m_3c = self->m_38->m_c;
        if (!(sub_DllFieldEventFishing_000002E0(self->m_24->m_1d0))) {
            if ((self->m_e8) != 0x14) {
                if ((self->m_e8) != self->m_e9) {
                    sub_DllFieldEventFishing_00000228(self->m_38, (self->m_e8), 1);
                }
                old = self->m_e8;
                self->m_e8 = 0x14;
                self->m_e9 = old;
            }
            self->m_state++;
        } else {
            self->m_state = 6;
        }
        break;
    case 3:
        if (self->m_38->m_24 == self->m_e9) {
            sub_DllFieldEventFishing_00000218(self->m_3c, 0xF3, self->m_40);
            self->m_state++;
        }
        break;
    case 4:
        sub_DllFieldEventFishing_000002E8(2, 2);
        self->m_state++;
    case 5:
        if (!sub_DllFieldEventFishing_000002F0()) {
            break;
        }
    case 6:
        return 0xB;
    }
    return 9;
}
