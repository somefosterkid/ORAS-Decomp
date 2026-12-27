//@flags: O2
//! DllBoxSearch:0x000018F0 sub_DllBoxSearch_000018F0
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_Work18F0.h"

extern "C" s32 sub_DllBoxSearch_00000348(void *a0, u32 a1, u32 a2);
extern "C" void sub_DllBoxSearch_000002E8(void *a0, s32 a1);
extern "C" void sub_DllBoxSearch_00000350(void *a0, u32 a1, u32 a2, u32 a3);
extern "C" s32 sub_DllBoxSearch_00000198(void *a, u32 b, u32 c, u32 d);
extern "C" void sub_DllBoxSearch_00000190(void *a0, u32 a1, u32 a2, u32 a3);
extern "C" void *sub_DllBoxSearch_00000208(void *a0, u32 a1);
extern "C" void sub_DllBoxSearch_00000210(void *a0, void *a1, u32 a2);
extern "C" void sub_DllBoxSearch_00000340(void *a0, s32 a1);
extern "C" void sub_DllBoxSearch_00000358(void *a0, u32 a1, u32 a2);
extern "C" const u32 data_DllBoxSearch_00006184[];
extern "C" const u32 data_DllBoxSearch_000061B8[];

static __forceinline void Start(Unk_DllBoxSearch_Work18F0 *work) {
    s32 kept = 4;
work->m_1c = true;
    sub_DllBoxSearch_000002E8(work->m_18, kept);
}

static __forceinline void *GetText(Unk_DllBoxSearch_Views18F0 *views, const u32 &id) {
    return sub_DllBoxSearch_00000208(views->m_4, id);
}

static __forceinline void SetText(Unk_DllBoxSearch_Views18F0 *views, void *text, const u32 &id) {
    sub_DllBoxSearch_00000210(views->m_c, text, id);
}

extern "C" s32 sub_DllBoxSearch_000018F0(Unk_DllBoxSearch_Owner18F0 *self) {
    Unk_DllBoxSearch_Work18F0 *work = self->m_28;
    int kHeld1 = 1;
    if (sub_DllBoxSearch_00000348(work->m_0->m_4, kHeld1, kHeld1) != 0) {
        work->m_20 = &work->m_24;
        Start(self->m_28);
    } else {
        return 3;
    }
    s32 val = 1;
    s32 kept = 1;
    sub_DllBoxSearch_00000350(work->m_0->m_4, val, kept, 0);
    Unk_DllBoxSearch_Views18F0 *views = work->m_0;
    sub_DllBoxSearch_00000198(views->m_4, 0, 0x107, 1);
    sub_DllBoxSearch_00000190(views->m_4, 0, 0x10A, 0x9C);
    Unk_DllBoxSearch_Views18F0 *title = work->m_0;
    u32 index = self->m_28->m_28;
    SetText(title, GetText(title, data_DllBoxSearch_00006184[index]), data_DllBoxSearch_000061B8[index]);
    sub_DllBoxSearch_00000340(work->m_0->m_c, 1);
    Unk_DllBoxSearch_Views18F0 *buttons = work->m_0;
    s32 kept_2 = 1;
    {
        u32 k0 = 2;
        sub_DllBoxSearch_00000198(buttons->m_4, 2, 0, 1);
    }
    sub_DllBoxSearch_00000198(buttons->m_4, 2, 5, kept_2);
    sub_DllBoxSearch_00000198(buttons->m_4, 2, 0xA, kept_2);
    sub_DllBoxSearch_00000358(work->m_0->m_18, 1, 0);
    return 4;
}
