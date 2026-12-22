#include "Unk_main_vtable_005DE120.h"
#include "Unk_Registry.h"

// takes the object out of the registry list it was added to
//! 0x0039D358 _ZN24Unk_main_vtable_005DE120D1Ev
//! 0x0039D304 _ZN24Unk_main_vtable_005DE120D0Ev
Unk_main_vtable_005DE120::~Unk_main_vtable_005DE120() {
    sub_0039CEC8();
    sub_0037A420(data_0062F82C->m_listC, this);
}
