#include "Unk_Registry.h"

// The classes, their functions and names are guesses.
struct Unk_main_vtable_005DE1FC {
    virtual ~Unk_main_vtable_005DE1FC() {
        sub_003A00AC();
    }
    void sub_003A00AC();
};

struct Unk_main_vtable_005DE120 : Unk_main_vtable_005DE1FC {
    virtual ~Unk_main_vtable_005DE120();
    void sub_0039CEC8();
};

// takes the object out of the registry list it was added to
//! 0x0039D358 _ZN24Unk_main_vtable_005DE120D1Ev
Unk_main_vtable_005DE120::~Unk_main_vtable_005DE120() {
    sub_0039CEC8();
    sub_0037A420(data_0062F82C->m_listC, this);
}
