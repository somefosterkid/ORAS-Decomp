#include "Unk_Registry.h"

// The class, its functions and names are guesses.
struct Unk_main_vtable_005DDFD8 {
    virtual ~Unk_main_vtable_005DDFD8();
    void sub_00396368();
};

// takes the object out of the registry list it was added to
//! 0x0039651C _ZN24Unk_main_vtable_005DDFD8D1Ev
Unk_main_vtable_005DDFD8::~Unk_main_vtable_005DDFD8() {
    sub_00396368();
    sub_0037A420(data_0062F82C->m_list10, this);
}
