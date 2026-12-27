//@flags: fpreg
//! DllTitle:0x00013B7C sub_DllTitle_00013B7C
#include "types.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"
#include "DllTitle/Unk_DllTitle_StreamPlayer13B7C.h"

extern "C" void sub_DllTitle_000001E0(s64 ns);
extern "C" u32 sub_DllTitle_00000418(void *block, s16 *left, s16 *right, s32 flags);
extern "C" void sub_DllTitle_00000420(u32 request);
extern "C" u32 sub_DllTitle_00000258(s64 size, u32 channels);
extern "C" s32 sub_DllTitle_00012FC8(s32 voice, u8 *data, u32 bytes);
extern "C" void sub_DllTitle_00000180(nn::nex::RecursiveMutex *mutex);
extern "C" void sub_DllTitle_00000188(nn::nex::RecursiveMutex *mutex);

static __forceinline s64 GetSlotSize(const Unk_DllTitle_FileSlot *slots, const u32 &count, s32 index)
{
    s32 index_in = index;
    if (index_in >= 0 && (u32)index_in < count) {
        return slots[index_in].m_60;
    }
    return 0;
}

static __forceinline nn::nex::RecursiveMutex * AdvanceIndex(s32 &index)
{
    index++;
    if (index == 0x10) {
        index = 0;
    }
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline void Part1(s32 val_1, Unk_DllTitle_StreamPlayer13B7C *obj1) { nn :: nex :: RecursiveMutex * r_ = AdvanceIndex ( val_1 ) ; obj1 -> m_70 -- ; sub_DllTitle_00000188 ( r_ ) ; }
extern "C" void sub_DllTitle_00013B7C(Unk_DllTitle_StreamPlayer13B7C *self) {
    u8 *self_t = (u8 *)self;
    s32 i;
    u32 length;
    for (;;) {
        sub_DllTitle_000001E0(1000000);
        if (M2C_FIELD(self_t, u8 *, 0x7c) == 1) {
            break;
        }
        if (self->m_70 == 0) {
            continue;
        }
        sub_DllTitle_00000420(sub_DllTitle_00000418(self->m_28[self->m_6C], self->m_74, self->m_78, 0));
        {
            Unk_DllTitle_StreamFormat13B7C * *g_8 = &self->m_8;
            u32 channels = (*g_8)->m_c;
            u32 size = self->m_14;
            u32 written = (u32)self->m_18;
            u32 pos = self->m_20;
            u32 count = data_DllTitle_00022DA0.m_count;
            {
                s32 *g_c = &self->m_c;
                s32 voice = (*g_c);
                const Unk_DllTitle_FileSlot *slots = data_DllTitle_00022DA0.m_slots;
                u32 tail = size - pos;
                u8 *buffer = 0;
                const Unk_DllTitle_FileSlot * slots_in = slots;
                u32 bytes = channels << 11;
                do {
                    u32 played = sub_DllTitle_00000258(GetSlotSize(slots_in, count, voice), channels);
                    u32 size_in = size;
                    u32 space = size_in - (written - played);
                    u32 at = pos;
                    if (tail < bytes) {
                        at = 0;
                        space -= tail;
                    }
                    if (space >= bytes) {
                        buffer = self->m_10 + at;
                    }
                } while (buffer == 0);
                s16 *dst = (s16 *)buffer;
                if (channels == 2) {
                    for (i = 0; i < 0x400; i++) {
                        *dst++ = self->m_74[i];
                        *dst++ = self->m_78[i];
                    }
                    do {
                        length = self->m_8->m_c * 0x800;
                    } while (sub_DllTitle_00012FC8(self->m_c, buffer, length) == 0);
                } else {
                    for (i = 0; i < 0x400; i++) {
                        *dst++ = self->m_74[i];
                    }
                    do {
                        length = self->m_8->m_c * 0x800;
                    } while (sub_DllTitle_00012FC8(self->m_c, buffer, length) == 0);
                }
                self->m_18 += length;
                self->m_20 = (u32)(buffer - self->m_10) + length;
                sub_DllTitle_00000180(&self->m_80);
                Part1(self->m_6C, self);
            }
        }
    }
}
