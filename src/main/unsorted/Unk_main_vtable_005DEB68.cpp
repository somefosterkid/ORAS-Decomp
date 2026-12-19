#include "main/Unk_main_vtable_005DEB68.h"

//! 0x004D402C _ZN24Unk_main_vtable_005DEB686GetTagEv
const Unk_main_Tag005DE818* Unk_main_vtable_005DEB68::GetTag() {
    return Tag();
}

//! 0x004D4078 _ZN24Unk_main_vtable_005DEB685IsTagEPK20Unk_main_Tag005DE818
bool Unk_main_vtable_005DEB68::IsTag(const Unk_main_Tag005DE818* tag) {
    return Tag() == tag;
}

// g6t958: pead::Heap's destructor is empty: the disposer member, then the IDisposer base
//! 0x003BB1D4 _ZN24Unk_main_vtable_005DEB68D1Ev
//! 0x003BB1B0 _ZN24Unk_main_vtable_005DEB68D0Ev
Unk_main_vtable_005DEB68::~Unk_main_vtable_005DEB68() {
}
