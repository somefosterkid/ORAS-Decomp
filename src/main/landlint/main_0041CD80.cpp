//! 0x0041CD80 sub_main_0041CD80
#include "types.h"
#include "Unk_sub_main_0041CD80_Arg0.h"
#include "proto/sub_main_00160280.h"
#include "proto/_ZN2nn3nex14RecursiveMutex6UnlockEv.h"
#include "proto/sub_main_00125818.h"
#include "proto/sub_main_00160294.h"
#include "main/sub_main_001753A4.h"

extern "C" void sub_main_0018EC70(s32 a, s32 b);
extern u8 data_006173D4;

static __forceinline void Lock()
{
    if (data_006173D4 != 0) {
        sub_main_00160280();
    } else {
        sub_main_00160294(sub_main_001753A4() + 0x1c4);
    }
}

static __forceinline void Unlock()
{
    if (data_006173D4 != 0) {
        sub_main_00125818();
    } else {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(sub_main_001753A4() + 0x1c4);
    }
}

extern "C" s32 sub_main_0041CD80(Unk_sub_main_0041CD80_Arg0 *self)
{
    Unk_sub_main_0041CD80_Work *work = self->m_e4;
    if (work->m_3338 == 3) {
        work->m_3338 = 1;
    }
    switch (work->m_3328) {
    case 1:
    case 3: {
        Lock();
        sub_main_0018EC70(work->m_80, 0);
        const u8 &next = 2;
        Unlock();
        work->m_3328 = next;
        return 1;
    }
    }
    return 0;
}
