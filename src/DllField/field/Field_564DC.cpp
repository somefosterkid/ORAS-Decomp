#include "DllField/Unk_Field36.h"
#include "DllField/Unk_FieldMoveCtl.h"
#include "proto/sub_DllField_00000330.h"

//! DllField:0x000564DC f_DllField_000564DC
bool f_DllField_000564DC() {
    Unk_FieldMoveCtl* c = sub_003FE92C()->m_obj1C->m_a4;
    if (!c) {
        sub_DllField_00000330(0, 0, 0);
        return false;
    }
    bool ok = true;
    if ((c->m_slot[0][c->m_mode] && !c->m_target->vf61(0)) ||
        (c->m_slot[1][c->m_mode] && !c->m_target->vf61(1)) ||
        (c->m_slot[2][c->m_mode] && !c->m_target->vf61(2)) ||
        (c->m_slot[3][c->m_mode] && !c->m_target->vf61(3))) {
        ok = false;
    }
    return ok;
}
