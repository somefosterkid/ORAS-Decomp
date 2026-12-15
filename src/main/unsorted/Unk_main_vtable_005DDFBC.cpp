#include "Unk_main_vtable_005DDFBC.h"
#include "Unk_Registry.h"

// forgets its state and takes the object out of the registry list it was added to
//! 0x00395FB8 _ZN24Unk_main_vtable_005DDFBCD1Ev
//! 0x00395F70 _ZN24Unk_main_vtable_005DDFBCD0Ev
Unk_main_vtable_005DDFBC::~Unk_main_vtable_005DDFBC() {
    Reset();
    sub_0037A420(data_0062F82C->m_list24, this);
}
