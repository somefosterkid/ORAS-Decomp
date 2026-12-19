#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000190EC.h"
extern "C" void sub_DllSparring_00000440(u32);
//! DllSparring:0x00010A70 _ZN31Unk_DllSparring_vtable_000190ECD1Ev
//! DllSparring:0x00010A08 _ZN31Unk_DllSparring_vtable_000190ECD0Ev
Unk_DllSparring_vtable_000190EC::~Unk_DllSparring_vtable_000190EC() {
    delete m_24;
    sub_DllSparring_00000440(m_20);
}
