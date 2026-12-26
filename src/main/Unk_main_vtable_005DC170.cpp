//@flags: fpreg
//! 0x003298B4 _ZN24Unk_main_vtable_005DC170D0Ev
#include "types.h"
#include "Unk_main_vtable_005DC170.h"
#include "main/sub_main_00166864.h"

static __forceinline void Release(Unk_main_vtable_005DC170 *p) {
    p->vf3(0);
}

Unk_main_vtable_005DC170::~Unk_main_vtable_005DC170() {
    Release(this);
    if (this->m_34 != 0) {
        sub_main_00166864(this->m_34);
        m_34 = 0;
    }
}
