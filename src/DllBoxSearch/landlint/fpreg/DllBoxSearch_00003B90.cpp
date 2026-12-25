//@flags: fpreg
//! DllBoxSearch:0x00003B90 sub_DllBoxSearch_00003B90
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_this_000010EC.h"
#include "DllBoxSearch/Unk_DllBoxSearch_Work3B90.h"

extern "C" s32 sub_DllBoxSearch_00000348(void *, void *, u32);
extern "C" void sub_DllBoxSearch_00000350(void *, void *, u32, s32);
extern "C" void sub_DllBoxSearch_00000378(s32, s32, s32, s32);
extern "C" s32 sub_DllBoxSearch_000010EC(Unk_DllBoxSearch_this_000010EC *);
extern "C" s32 sub_DllBoxSearch_00002268(Unk_DllBoxSearch_this_000010EC *, u8);

static inline s32 Start(Unk_DllBoxSearch_this_000010EC *self, u32 flag, u32 on)
{
    static_cast<Unk_DllBoxSearch_Flag3B90 *>(self->m_4)->m_4 = flag;
    self->m_24 = 0;
    self->m_1C = 0xB;
    sub_DllBoxSearch_00000378(2, 0, 8, 0);
    self->m_20 = on;
    return 2;
}

extern "C" s32 sub_DllBoxSearch_00003B90(Unk_DllBoxSearch_this_000010EC *self)
{
    Unk_DllBoxSearch_Work3B90 *work = static_cast<Unk_DllBoxSearch_Work3B90 *>(self->m_28);
    if (sub_DllBoxSearch_00000348(work->m_0->m_4, work->m_30, work->m_2c) == 0) {
        return 5;
    }
    sub_DllBoxSearch_00000350(work->m_0->m_4, work->m_30, work->m_2c, 0);
    switch (work->m_2c) {
    case 0xF:
        return sub_DllBoxSearch_000010EC(self);
    case 0x10:
        return Start(self, 1, 1);
    case 0x11:
        return Start(self, 0, 1);
    }
    return sub_DllBoxSearch_00002268(self, work->m_28);
}
