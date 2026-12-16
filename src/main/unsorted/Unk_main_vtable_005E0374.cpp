//@flags: fpreg
#include "Unk_main_vtable_005E0374.h"

//! 0x0044068C Unk_main_vtable_005E0374::~Unk_main_vtable_005E0374@D0
//! 0x004406D4 Unk_main_vtable_005E0374::~Unk_main_vtable_005E0374@D1
Unk_main_vtable_005E0374::~Unk_main_vtable_005E0374() {
    if (m_buf) {
        delete[] m_buf;
        m_buf = 0;
    }
}

extern int sub_0012CD18(Unk_main_vtable_005E0374 *self, u32 flag);
#include "proto/sub_0014E380.h"
extern void sub_0043D8EC(Unk_main_005E0374_Target *target, void *ctxField);

// 0x0043F5AC: game saves r4 + pops lr before the tail call (10w off, unmatched)
int Unk_main_vtable_005E0374::vf4() {
    int r = m_owner->m_2e;
    if (r != 0)
        return r;
    return sub_0012CD18(this, 1);
}

//! 0x0043F674 Unk_main_vtable_005E0374::vf8
int Unk_main_vtable_005E0374::vf8() {
    int r = m_owner->m_2e;
    if (r != 0)
        return r;
    Unk_main_005E0374_Target *t = m_target;
    sub_0043D8EC(t, static_cast<Unk_main_005E0374_Ctx*>(sub_0014E380())->m_1c);
    return sub_0012CD18(this, 1);
}
