#include "Unk_Registry.h"

// The classes, their functions and names are guesses.
struct Unk_main_vtable_005DDF40 {
    virtual ~Unk_main_vtable_005DDF40();
    void sub_003922EC();
};

// takes the object out of the registry list it was added to
//! 0x00392EC4 _ZN24Unk_main_vtable_005DDF40D1Ev
Unk_main_vtable_005DDF40::~Unk_main_vtable_005DDF40() {
    sub_003922EC();
    sub_0037A420(data_0062F82C->m_list4, this);
}
