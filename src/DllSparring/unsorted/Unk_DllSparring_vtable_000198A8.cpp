#include "types.h"
#define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

//! DllSparring:0x00013378 Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D1
Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    Unk_DllSparring_vtable_000198A8_Owned* owned = m_owned;
    Unk_DllSparring_vtable_000198A8_Owned* p = owned;
    if (p) {
        delete p;
    }
}
