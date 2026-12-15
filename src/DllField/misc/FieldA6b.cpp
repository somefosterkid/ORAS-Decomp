#include "DllField/FieldA6b.h"

void* sub_00151D10(void* a);
void* sub_0010E060(void* a);
int sub_00366D34(void* obj, void* a);
int sub_001256F4();
void f_DllField_00012014(void* p);
int f_DllField_00070880(FieldGuard* self);
int sub_0012FAD8(void* mgr, int id);
void sub_0014D580(void* mgr, int id);

// unmatched (sched: game loads vtable before zeroing arg, pushes r4-r6) f_DllField_000B1B34
void f_DllField_000B1B34(FieldSinkOwner* self)
{
    void* src = sub_00151D10(self->m_src588);
    if (src) {
        FieldSinkTarget* t = self->m_link5CC->m_target24;
        if (t)
            t->Notify(src, 0);
    }
}

//! DllField:0x000C6188 f_DllField_000C6188
void f_DllField_000C6188(FieldTwoOwners* self)
{
    if (self->m_plain) {
        delete self->m_plain;
        self->m_plain = 0;
    }
    if (self->m_vowned) {
        delete self->m_vowned;
        self->m_vowned = 0;
    }
}

//! DllField:0x000C25CC f_DllField_000C25CC
void f_DllField_000C25CC(FieldNotifier* self)
{
    if (self->m_t20)
        self->m_t20->Notify(self->m_what1C);
    if (self->m_tD8)
        self->m_tD8->Notify(self->m_what1C);
}

// unmatched (game reloads m_28 after the call, 64 B) f_DllField_000AC400
bool f_DllField_000AC400(FieldCheck28* self)
{
    if (self->m_obj28 == 0)
        return true;
    return sub_00366D34(self->m_obj28, sub_0010E060(self->m_p10->m_p08->m_p14)) != 0;
}

//! DllField:0x000B8EAC f_DllField_000B8EAC
int f_DllField_000B8EAC(FieldGuard* self)
{
    if (sub_001256F4() && self->m_p20) {
        if (self->m_p38)
            f_DllField_00012014(self->m_p38);
    }
    return f_DllField_00070880(self) == 0 ? 0x46 : 0;
}

//! DllField:0x000CCF5C f_DllField_000CCF5C
u8 f_DllField_000CCF5C(FieldStep70* self)
{
    if (sub_0012FAD8(self->m_mgr70, self->m_state_c4) == 0)
        return 0x33;
    sub_0014D580(self->m_mgr70, self->m_state_c4);
    self->m_state_c4 = 0xD;
    return self->m_cd;
}
// owned plain object
