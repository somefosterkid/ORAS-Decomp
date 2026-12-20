#include "DllSparring/Unk_DllSparring_vtable_000190EC.h"

// g6t958: the sparring Proc makes its own heap (id 0x123, 0x1000 bytes) under heap 0x16 and its work object on it
//! DllSparring:0x000109A0 _ZN31Unk_DllSparring_vtable_000190ECC1EP25Unk_DllSparring_ProcParam
Unk_DllSparring_vtable_000190EC::Unk_DllSparring_vtable_000190EC(Unk_DllSparring_ProcParam *param) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x123, 0x1000, 0, 0);
    m_24 = new (m_20) Unk_DllSparring_Work(param);
}
