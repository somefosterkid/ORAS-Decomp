//! DllSecretBaseQR:0x00003F44 sub_DllSecretBaseQR_00003F44
#include "types.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000258.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000268.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"

static __forceinline void Stop(Unk_0033CA44 *p, const int &fade) {
    if (p != 0) {
        sub_DllSecretBaseQR_00000258(p, fade);
    }
}

extern "C" s32 sub_DllSecretBaseQR_00003F44(Unk_iface_app_ui_UIInputListener &self, s32 value) {
    Unk_DllSecretBaseQR_vtable_000054D8 *t = &static_cast<Unk_DllSecretBaseQR_vtable_000054D8 &>(self);

    switch (value) {
    case 0x1D:
        t->m_c0 = 0;
        sub_DllSecretBaseQR_00000268(0x60001, 0, -1, 0);
        t->m_e5 = 1;
        Stop(t->m_40->m_1f4, 0);
        break;
    case 0x23:
        t->m_c0 = 1;
        sub_DllSecretBaseQR_00000268(0x60001, 0, -1, 0);
        t->m_e5 = 1;
        Stop(t->m_40->m_1f4, 0);
        break;
    case 0x2A:
        t->m_c0 = 2;
        t->m_e5 = 1;
        if (t->m_59 != 3) {
            t->m_c0 = 0xFF;
            s32 done = 1;
            return done;
        }
        Stop(t->m_40->m_1f4, 0);
        break;
    default:
        break;
    }
    return 0;
}
