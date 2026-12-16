//@flags: fpreg
#include "DllField/FieldTeardown.h"
#include "proto/sub_003AA244.h"

void sub_0040570C(FieldTeardownChild* c, u32 a);

//! DllField:0x0008BC18 f_DllField_0008BC18
bool f_DllField_0008BC18(FieldTeardown* self, u32 a, u32 b)
{
    self->m_slot28->m_48 = 0;
    FieldTeardownRes* r = self->m_res24;
    if (r) {
        if (r->m_obj48)
            delete r->m_obj48;
        if (r->m_obj44)
            delete r->m_obj44;
        if (r->m_obj54) {
            delete r->m_obj54;
            r->m_obj54 = 0;
        }
        if (r->m_obj58) {
            delete r->m_obj58;
            r->m_obj58 = 0;
        }
        if (r->m_buf08)
            sub_003AA244(r->m_buf08);
        sub_003AA244(r->m_buf40);
        sub_003AA244(r->m_buf3C);
        if (r->m_buf4C)
            sub_003AA244(r->m_buf4C);
        if (r->m_buf50)
            sub_003AA244(r->m_buf50);
        delete r;
    }
    sub_0040570C(self->m_child20, b);
    return true;
}
