//! DllSecretBaseQR:0x00002D0C sub_DllSecretBaseQR_00002D0C
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"
#include "main/Unk_0033CA44.h"

extern "C" s32 sub_DllSecretBaseQR_00000258(Unk_0033CA44 *, s32);
extern "C" s32 sub_DllSecretBaseQR_00000268(int, int, int, int);

static __forceinline void Play(Unk_0033CA44 *p, const s32 &z) {
    if (p != 0) sub_DllSecretBaseQR_00000258(p, z); }
extern "C" s32 sub_DllSecretBaseQR_00002D0C(Unk_DllSecretBaseQR_vtable_000054D8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0x1D:
        arg0->m_c0 = 0;
        sub_DllSecretBaseQR_00000268(0x60001, 0, -1, 0);
        arg0->m_e5 = 1;
        Play(arg0->m_40->m_1f4, 0);
        break;
    case 0x23:
        arg0->m_c0 = 1;
        sub_DllSecretBaseQR_00000268(0x60001, 0, -1, 0);
        arg0->m_e5 = 1;
        Play(arg0->m_40->m_1f4, 0);
        break;
    case 0x2A:
        arg0->m_c0 = 2;
        arg0->m_e5 = 1;
        if (arg0->m_59 != 3) {
            arg0->m_c0 = 0xFF;
            return 1;
        }
        Play(arg0->m_40->m_1f4, 0);
        break;
    }
    return 0;
}
