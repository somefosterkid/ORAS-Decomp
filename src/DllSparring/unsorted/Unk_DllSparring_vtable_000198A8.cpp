//@flags: fpreg
#define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

//! DllSparring:0x00015320 Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D1
//! DllSparring:0x0001444C Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D1
//! DllSparring:0x000142B4 Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8@D1
// D0 0x000152E4 matches only with 'delete m_owned0C;' (the D1s need the double temp): not marked
Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    Unk_DllSparring_Owned* owned = m_owned0C;
    Unk_DllSparring_Owned* owned2 = owned;
    delete owned2;
}
