//@flags: fpreg
#include "Unk_main_vtable_005DD2CC.h"
#include "Unk_main_vtable_005DD084.h"

inline Unk_main_vtable_005DD084::~Unk_main_vtable_005DD084()
{
    if (m_owned) {
        delete m_owned;
        m_owned = 0;
    }
}

//! 0x00352574 _ZN24Unk_main_vtable_005DD2CCD1Ev
//! 0x00352534 _ZN24Unk_main_vtable_005DD2CCD0Ev
Unk_main_vtable_005DD2CC::~Unk_main_vtable_005DD2CC()
{
}
