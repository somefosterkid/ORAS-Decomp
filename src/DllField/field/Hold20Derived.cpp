#include "DllField/Unk_FieldHold20.h"

// 000B9C7C / 000B9CE0 (Unk_FieldDerivedA D0/D1): 4 words off, the inlined base destructor is
// scheduled differently (str of the vtable before mov r0,r4 in the game). Not matched yet.
Unk_FieldDerivedA::~Unk_FieldDerivedA()
{
    sub_0048AE58(m_5c, static_cast<Unk_FieldBase50*>(this));
}
