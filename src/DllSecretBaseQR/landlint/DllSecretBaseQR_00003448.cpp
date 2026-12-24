//! DllSecretBaseQR:0x00003448 _ZN35Unk_DllSecretBaseQR_vtable_000054D8D0Ev
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"

Unk_DllSecretBaseQR_vtable_000054D8::~Unk_DllSecretBaseQR_vtable_000054D8() {
    if (m_1d0) {
        sub_00139DA4(m_1d0);
        m_1d0 = 0;
    }
}
