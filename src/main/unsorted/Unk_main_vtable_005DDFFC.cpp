#include "Unk_Registry.h"

// The class, its functions and names are guesses.
struct Unk_main_vtable_005DDFFC {
    virtual ~Unk_main_vtable_005DDFFC();
    void sub_0039AED4();
};

// takes the object out of the registry list it was added to
//! 0x0039BB80 _ZN24Unk_main_vtable_005DDFFCD1Ev
Unk_main_vtable_005DDFFC::~Unk_main_vtable_005DDFFC() {
    sub_0039AED4();
    sub_0037A420(data_0062F82C->m_list34, this);
}
