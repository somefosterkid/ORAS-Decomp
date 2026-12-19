// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "Unk_main_small_00353EDC.h"
#include "types.h"
#include "Unk_main_vtable_005DF058.h"
#include "Unk_main_vtable_005DFD94.h"
#include "Unk_main_vtable_005D8094.h"

extern void *sub_00174D58(void *);
extern void sub_0032FA34(void *, void *);

//! 0x0033231C sub_0033231C
void sub_0033231C(void *o) {
    void *r = sub_00174D58(o);
    sub_0032FA34(r, o);
}

//! 0x003DCEEC _ZN24Unk_main_vtable_005DF058D2Ev
//! 0x003DCEB4 _ZN24Unk_main_vtable_005DF058D0Ev
Unk_main_vtable_005DF058::~Unk_main_vtable_005DF058() {}

//! 0x0042B838 _ZN24Unk_main_vtable_005DFD94D2Ev
Unk_main_vtable_005DFD94::~Unk_main_vtable_005DFD94() {}

//! 0x00535CF0 Unk_main_vtable_005D80943vf4Ei
void Unk_main_vtable_005D8094::vf4(int index) { m_8[index] = m_default; }

