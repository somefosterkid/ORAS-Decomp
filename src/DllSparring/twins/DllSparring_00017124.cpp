//! DllSparring:0x00017124 Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D0
// fuzzy twin of DllSparring:0x0001333C Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D0 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"
#define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    if (m_owned0C) {
        delete m_owned0C;
    }
}