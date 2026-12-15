#include "Unk_Registry.h"

// The class, its fields and names are guesses.
struct Unk_main_vtable_005DDFBC {
    virtual ~Unk_main_vtable_005DDFBC();

    u8 unk_04[0x19];
    u8 m_1d;
    u8 unk_1e[2];
    u32 m_20;

    void Reset() {
        m_20 = 0;
        m_1d = 0;
    }
};

// forgets its state and takes the object out of the registry list it was added to
//! 0x00395FB8 _ZN24Unk_main_vtable_005DDFBCD1Ev
//! 0x00395F70 _ZN24Unk_main_vtable_005DDFBCD0Ev
Unk_main_vtable_005DDFBC::~Unk_main_vtable_005DDFBC() {
    Reset();
    sub_0037A420(data_0062F82C->m_list24, this);
}
