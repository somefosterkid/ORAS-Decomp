//@flags: O2
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000258.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000268.h"
//! DllSecretBaseQR:0x00003114 sub_DllSecretBaseQR_00003114
static inline void Close2(Unk_0033CA44 *p, s32 mode) { if (p != 0) sub_DllSecretBaseQR_00000258(p, mode); }
static inline void Close(Unk_DllSecretBaseQR_vtable_000054D8 *self) { Close2(self->m_40->m_1f4, 0); }
extern "C" void sub_DllSecretBaseQR_00003114(Unk_DllSecretBaseQR_vtable_000054D8 *arg0, s32 arg1) {
    Unk_DllSecretBaseQR_vtable_000054D8 *self = arg0;
    switch (arg1) {
    case 29:
        Close(self);
        break;
    case 35:
        Close(self);
        break;
    case 42:
        if (self->m_59 == 3) {
            Close(self);
            if (self->m_1d5 == 0) sub_DllSecretBaseQR_00000268(0x60001, 0, -1, 0);
            self->m_1d5 = 1;
        }
        break;
    }
}
