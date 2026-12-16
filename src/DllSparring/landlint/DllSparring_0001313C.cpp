//! DllSparring:0x0001313C Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D1
#include "types.h"
#define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    Unk_DllSparring_Owned* owned = m_owned0C;
    Unk_DllSparring_Owned* p = owned;
    if (p) {
        delete p;
    }
}
