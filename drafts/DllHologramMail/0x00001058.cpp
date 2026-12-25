//@flags: fpreg
//! DllHologramMail:0x00001058 sub_DllHologramMail_00001058
#include "types.h"
#include "HeapNew.h"
#include "DllHologramMail/Unk_DllHologramMail_Work1058.h"

extern "C" void sub_DllHologramMail_00000190(s32, s32, s32, s32);
extern "C" void *sub_DllHologramMail_000001D0(void);
extern "C" s32 sub_DllHologramMail_000001D8(void *);
extern "C" void *sub_DllHologramMail_000001E0(void);
extern "C" s32 sub_DllHologramMail_000001E8(void *);
extern "C" void sub_DllHologramMail_000001F0(u32, u32, u32);
extern "C" int sub_DllHologramMail_000001F8(void *, s32);
extern "C" void sub_DllHologramMail_00001210(Unk_DllHologramMail_Work1058 *);
extern "C" void sub_DllHologramMail_000012F4(Unk_DllHologramMail_Work1058 *);
extern "C" void sub_DllHologramMail_00008268(Unk_DllHologramMail_Updater1058 *, void *, s32, s8);
extern "C" void sub_DllHologramMail_00008450(Unk_DllHologramMail_Work1058 *, s32, s32, s32);
extern "C" void sub_DllHologramMail_00008514(Unk_DllHologramMail_Work1058 *);

static __forceinline u32 UpdateStep(Unk_DllHologramMail_Step1058 *step) {
    switch (step->m_10) {
    case 0:
        sub_DllHologramMail_000001F8(step->m_8, 1);
        step->m_10 = 1;
        break;
    case 1:
        break;
    case 2:
        return step->m_11;
    default:
        sub_DllHologramMail_000001F0(0, 0, 0);
        break;
    }
    return 0;
}

extern "C" void sub_DllHologramMail_00001058(Unk_DllHologramMail_Work1058 *work) {
    if (work->m_48 == 0) {
        return;
    }
    if (sub_DllHologramMail_000001D8(sub_DllHologramMail_000001D0()) != 0 &&
        sub_DllHologramMail_000001E8(sub_DllHologramMail_000001E0()) != 0) {
        sub_DllHologramMail_00000190(2, 0, 8, 0);
        work->m_2a = 6;
        return;
    }
    switch (UpdateStep(work->m_48)) {
    case 0:
        break;
    case 1:
    case 2:
        sub_DllHologramMail_00000190(2, 0, 8, 0);
        work->m_2a = 6;
        break;
    case 3:
        sub_DllHologramMail_00008514(work);
        sub_DllHologramMail_00001210(work);
        break;
    case 4:
        sub_DllHologramMail_00008514(work);
        sub_DllHologramMail_00008450(work, 1, 1, 0);
        break;
    case 5:
        sub_DllHologramMail_00008514(work);
        sub_DllHologramMail_000012F4(work);
        break;
    case 6: {
        sub_DllHologramMail_00008514(work);
        void *owner = work->m_1c->m_14;
        Unk_DllHologramMail_Updater1058 *updater =
            new (work->m_34) Unk_DllHologramMail_Updater1058(work->m_20, &work->m_30);
        work->m_58 = updater;
        sub_DllHologramMail_00008268(updater, owner, 1, work->m_60);
        work->m_2a = 7;
        break;
    }
    }
}
