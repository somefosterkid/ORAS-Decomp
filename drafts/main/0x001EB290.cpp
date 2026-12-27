//@flags: fpreg
//! 0x001EB290 sub_main_001EB290
#include "types.h"
#include "main/Unk_Slots_001EB290.h"
#include "proto/sub_main_0033A2A8.h"
extern "C" u8 sub_main_004E9EAC(const void *);

extern "C" s32 sub_main_00117FF0(u32 a);
extern "C" void sub_main_0011C448(u32 a);
extern "C" s32 sub_main_0011C758(Unk_Handle_001EB290 *handle);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_001EA688(Unk_Work_001EB290 *work, u8 *buffer, u32 a, u32 index);
extern "C" void sub_main_001EBAEC(Unk_Slots_001EB290 *self, u32 index);
extern "C" s32 sub_main_0036D4BC(Unk_Handle_001EB290 *handle, s32 a, s32 b, u8 *buffer, u8 *dst, u8 size);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);

extern "C" s32 sub_main_001EB290(Unk_Slots_001EB290 *self)
{
    Unk_Slots_001EB290 * self_c = self;
    s32 &state = self_c->m_101cb0;
    u32 &index = self->m_101cb4;
    switch (state) {
    case 0:
        {
            s32 arg;
            Unk_Work_001EB290 *work = self->m_04;
            Unk_Work_001EB290 * work_in = work;
            s32 h0_0 = 2;
            arg = self->m_0c;
            {
                u8 *slot = self->m_slots[((s32) index)];
                sub_main_001EA688(work_in, work_in->m_10, 1, ((s32) index));
                const s32 &k = 0xF;
                s32 arg_in = arg;
                if (sub_main_0036D4BC(work_in->m_00, arg_in, 0xF, work_in->m_10, slot, sizeof(self->m_slots[0])) != 0) {
                    sub_main_0033A2A8(h0_0);
                } else {
                    sub_main_0011F074(0, 0, 0);
                }
            }
            state++;
            break;
        }
    case 1:
        {
            Unk_Work_001EB290 *work = self->m_04;
            if (sub_main_0011C758(work->m_00) != 0) {
                u32 type = sub_main_004E9EAC(work->m_00);
                work->m_0e = type;
                sub_main_0011C448(2);
                s8 h2 = (u8)type;
                if (sub_main_00117FF0((u8)h2) != 0) {
                    void *unused = work->m_00->m_468;
                    (void)unused;
                }
                if (sub_main_00117FF0((u8)type) != 0) {
                    self->m_101cba = 1;
                    state = 3;
                    return 1;
                }
                u8 h1 = (u8)type;
                switch (h1) {
                case 0:
                    u8 * h0 = self->m_used;
                    h0[index] = 2;
                    sub_main_001EBAEC(self, index);
                    break;
                case 1:
                    self->m_used[index] = h1;
                    sub_main_001EBAEC(self, index);
                    break;
                case 3:
                    self->m_used[index] = 0;
                    sub_main_001EBAEC(self, index);
                    break;
                case 2:
                case 5:
                    sub_00126174(0, 0, 0);
                    self->m_101cba = 1;
                    state = 3;
                    return 1;
                case 4:
                default:
                    sub_00126174(0, 0, 0);
                    self->m_101cba = 1;
                    state = 3;
                    return 1;
                }
                if (++index < 0x20) {
                    state = 0;
                } else {
                    state = 3;
                }
            }
            break;
        }
    case 3:
        self->m_101cb9 = 1;
        return 1;
    }
    s32 h0_1 = 0;
    return h0_1;
}
