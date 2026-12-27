//! 0x001EB4E4 sub_main_001EB4E4
#include "types.h"
#include "main/Unk_sub_main_001EB4E4.h"
#include "proto/sub_main_0033A2A8.h"

extern "C" s32 sub_main_0010EADC(Unk_Work_001EB4E4 *work, u8 *out);
extern "C" s32 sub_main_00117FF0(u8 kind);
extern "C" void sub_main_0011C448(s32 a);
extern "C" s32 sub_main_0011C758(Unk_Dev_001EB4E4 *dev);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001EA40C(Unk_Work_001EB4E4 *work, void *handle, s32 a, u32 index, Unk_IdEntry_001EB1F4 *entry, u32 size);
extern "C" void sub_main_001EA688(Unk_Work_001EB4E4 *work, u8 *buf, s32 a, u32 index);
extern "C" void sub_main_001EBAEC(Unk_sub_main_001EB4E4_Arg0 *self, u32 index);
extern "C" s32 sub_main_0036D710(Unk_Dev_001EB4E4 *dev, void *handle, s32 a, u8 *buf, u64 size);

static __forceinline void Load(Unk_Work_001EB4E4 *work, void *handle, u32 index)
{
    sub_main_001EA688(work, work->m_10, 1, index);
    void * handle_in = handle;
    if (sub_main_0036D710(work->m_00, handle_in, 0xF, work->m_10, index) != 0) {
        sub_main_0033A2A8(2);
    } else {
        sub_main_0011F074(0, 0, 0);
    }
}

static inline void Part_sub_main_001EB4E4_r(Unk_sub_main_001EB4E4_Arg0 * self) {
    sub_00126174(0, 0, 0);
    self->m_101cba = 1;
    self->m_state = 5;
}
extern "C" s32 sub_main_001EB4E4(Unk_sub_main_001EB4E4_Arg0 *self)
{
    bool h0 = 0;
    switch (self->m_state) {
    case 0:
        if (!(self->m_index >= 0x20)) {
            if (self->m_status[self->m_index] != 3) {
                if (self->m_status[self->m_index] == 4) {
                    self->m_state = 3;
                } else {
                    do {
                        if (self->Status(self->m_index) == 4) {
                            break;
                        }
                        if (self->Status(self->m_index) == 3) {
                            break;
                        }
                    } while (++self->m_index < 0x20);
                }
            } else {
                self->m_state = 1;
            }
        } else {
            self->m_state = 5;
        }
        break;
    case 1:
        {
            Unk_Work_001EB4E4 *work = self->m_04;
            void *handle = self->m_0c;
            u32 index = self->m_index;
            sub_main_001EA688(work, work->m_10, 1, index);
            void * handle_in = handle;
            if (sub_main_0036D710(work->m_00, handle_in, 0xF, work->m_10, index) != 0) {
                sub_main_0033A2A8(2);
            } else {
                s32 kept = 0;
                sub_main_0011F074(kept, kept, 0);
            }
        }
        self->m_state++;
        break;
    case 2:
        {
            Unk_Work_001EB4E4 *work = self->m_04;
            if (sub_main_0011C758(work->m_00) != 0) {
                u32 kind = work->m_00->Get442();
                u32 kind_in = kind;
                work->m_0e = kind_in;
                sub_main_0011C448(2);
                if (sub_main_00117FF0(kind) != 0) {
                    Unk_Work_001EB4E4 * work_in = work;
                    s32 val_2 = 0;
                    sub_00126174(work_in->m_00->m_468, val_2, 0);
                }
                if (sub_main_00117FF0(kind) != 0) {
                    self->m_101cba = 1;
                    self->m_state = 5;
                    return 1;
                }
                switch ((u8)kind) {
                case 0:
                    self->m_state = 3;
                    break;
                case 1:
                    Part_sub_main_001EB4E4_r(self);
                    return 1;
                case 2:
                    Part_sub_main_001EB4E4_r(self);
                    return 1;
                case 3:
                    Part_sub_main_001EB4E4_r(self);
                    return 1;
                case 4:
                    Part_sub_main_001EB4E4_r(self);
                    return 1;
                default:
                    Part_sub_main_001EB4E4_r(self);
                    return 1;
                case 5:
                    self->m_101cb8 = 1;
                    self->m_state = 5;
                    return 1;
                }
            }
            break;
        }
    case 3:
        {
            s32 val = 1;
            if (sub_main_001EA40C(self->m_04, self->m_0c, val, self->m_index, &self->m_entries[self->m_index], sizeof(Unk_IdEntry_001EB1F4)) == 0) {
                sub_main_0011F074(0, 0, 0);
            }
        }
        self->m_state++;
        break;
    case 4:
        {
            u8 result;
            if (sub_main_0010EADC(self->m_04, &result) != 0) {
                if (sub_main_00117FF0(result) != 0) {
                    self->m_101cba = 1;
                    self->m_state = 5;
                    return 1;
                }
                if (result <= h0) {
                    self->m_status[self->m_index] = 2;
                } else {
                    Part_sub_main_001EB4E4_r(self);
                    return 1;
                }
                sub_main_001EBAEC(self, self->m_index);
                self->m_state = 0;
            }
            break;
        }
    case 5:
        return 1;
    }
    return 0;
}
