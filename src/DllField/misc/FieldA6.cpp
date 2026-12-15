#include "DllField/FieldA6.h"

int sub_0012FAD8(FieldFlagMgr* mgr, int id);
void f_DllField_0000D918(void* obj, int flag);
void f_DllField_00071164(void* obj, int flag);
void sub_0035F178(void* obj);
void sub_0035FFE0(void* obj);

//! DllField:0x000A8170 f_DllField_000A8170
bool f_DllField_000A8170(FieldHolder10* self)
{
    if (sub_0012FAD8(self->m_link10->m_mgrA0, 1))
        return false;
    return true;
}

//! DllField:0x000AC638 f_DllField_000AC638
bool f_DllField_000AC638(FieldHolder10* self)
{
    if (sub_0012FAD8(self->m_link10->m_mgrA0, 1))
        return false;
    return true;
}

//! DllField:0x000AD580 f_DllField_000AD580
bool f_DllField_000AD580(FieldHolder0C* self)
{
    if (sub_0012FAD8(self->m_link0C->m_mgrA0, 1))
        return false;
    return true;
}

//! DllField:0x000ADCD8 f_DllField_000ADCD8
bool f_DllField_000ADCD8(FieldHolder10* self)
{
    if (sub_0012FAD8(self->m_link10->m_mgrA0, 0x16))
        return false;
    return true;
}

//! DllField:0x000B2434 f_DllField_000B2434
bool f_DllField_000B2434(FieldFlag435* self)
{
    if (self->m_obj28)
        f_DllField_0000D918(self->m_obj28, 1);
    self->m_flag435 = 1;
    return true;
}

//! DllField:0x000BFB2C f_DllField_000BFB2C
bool f_DllField_000BFB2C(FieldKind58* self)
{
    u32 k = self->m_kind58;
    if (k == 1 || k == 2 || k == 3 || k == 6)
        return true;
    return false;
}

//! DllField:0x000B1584 f_DllField_000B1584
bool f_DllField_000B1584(FieldLatch5CC* self)
{
    if (self->m_done5D6)
        return false;
    if (self->m_obj5CC)
        f_DllField_00071164(self->m_obj5CC, 1);
    self->m_done5D6 = 1;
    return true;
}

//! DllField:0x000B2F48 f_DllField_000B2F48
void f_DllField_000B2F48(FieldHolder430* self)
{
    if (self->m_owned430) {
        delete self->m_owned430;
        self->m_owned430 = 0;
    }
}

//! DllField:0x000AE4CC f_DllField_000AE4CC
bool f_DllField_000AE4CC(FieldStage4C* self)
{
    sub_0035F178(self->m_obj4C);
    if (self->m_state50 == 1)
        sub_0035FFE0(self->m_obj4C);
    return false;
}
