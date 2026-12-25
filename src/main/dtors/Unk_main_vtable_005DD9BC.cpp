#include "Unk_main_vtable_005DD9BC.h"

// The destructor is inline in the header (the derived classes inline it). v2 is the first virtual function that is
// not inline, so this object holds the vtable and with it the class's own D1 and D0.
//! 0x00372A2C _ZN24Unk_main_vtable_005DD9BCD1Ev
//! 0x003729F8 _ZN24Unk_main_vtable_005DD9BCD0Ev

//! 0x00372994 _ZN24Unk_main_vtable_005DD9BC2v2EPvS0_P30Unk_main_vtable_005DD9BC_OwnerPKc
int Unk_main_vtable_005DD9BC::v2(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, const char *d) {
    m_4 = c;
    return v5(a, b, c, d);
}

//! 0x003729B4 _ZN24Unk_main_vtable_005DD9BC2v3EPvS0_P30Unk_main_vtable_005DD9BC_Owneri
int Unk_main_vtable_005DD9BC::v3(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, int d) {
    m_4 = c;
    return v6(a, b, c, d);
}
