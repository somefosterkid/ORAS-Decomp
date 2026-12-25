//@flags: fpreg
//! DllField:0x000399F4 _ZN28Unk_DllField_vtable_00107C30D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107C30.h"

void f_DllField_000839D8(Unk_DllField_vtable_00107C30 *m);
void f_DllField_00083B3C(Unk_DllField_vtable_0010916C *part);

inline Unk_DllField_vtable_0010916C::~Unk_DllField_vtable_0010916C() {
    f_DllField_00083B3C(this);
}

Unk_DllField_vtable_00107C30::~Unk_DllField_vtable_00107C30() {
    f_DllField_000839D8(this);
}
