//! 0x0039E238 _ZN24Unk_main_vtable_005DE168C2Ev
#include "types.h"
#include "Unk_main_vtable_005DE168.h"
static __forceinline void Clear(Unk_main_vtable_005DE168 &data) {
    data.m_4 = Unk_main_vtable_005DE168::TYPE_NONE;
    data.m_8 = 0;
}
Unk_main_vtable_005DE168::Unk_main_vtable_005DE168() {
    Clear(*this);
}
