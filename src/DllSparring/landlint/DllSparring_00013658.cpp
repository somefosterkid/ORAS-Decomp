//! DllSparring:0x00013658 _ZN31Unk_DllSparring_vtable_00019378D1Ev
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019378.h"

extern "C" void sub_DllSparring_000008B0(void *self);
// destructor of ActorParticleModel (RTTI): 0x8B0 on the member at +0xC, then its destructor (0x900)
Unk_DllSparring_vtable_00019378::~Unk_DllSparring_vtable_00019378() {
    sub_DllSparring_000008B0(&m_c);
}
