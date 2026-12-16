#include "types.h"
#include "proto/sub_0035FFE0.h"
#include "proto/sub_0035F178.h"
#include "DllField/FieldSmall.h"

// Small field-module helpers. Class names are unknown: only the offsets are the game's.
u32 sub_0012FAD8(void* obj, u32 id);


//! DllField:0x000A8170 f_DllField_000A8170
bool f_DllField_000A8170(FieldSmallOwner10* self) {
    if (sub_0012FAD8(self->m_inner->m_a0, 1)) return false;
    return true;
}

//! DllField:0x000AC638 f_DllField_000AC638
bool f_DllField_000AC638(FieldSmallOwner10* self) {
    if (sub_0012FAD8(self->m_inner->m_a0, 1)) return false;
    return true;
}

//! DllField:0x000AD580 f_DllField_000AD580
bool f_DllField_000AD580(FieldSmallOwnerC* self) {
    if (sub_0012FAD8(self->m_inner->m_a0, 1)) return false;
    return true;
}

//! DllField:0x000ADCD8 f_DllField_000ADCD8
bool f_DllField_000ADCD8(FieldSmallOwner10* self) {
    if (sub_0012FAD8(self->m_inner->m_a0, 0x16)) return false;
    return true;
}


//! DllField:0x000B2F48 f_DllField_000B2F48
void f_DllField_000B2F48(FieldSmallHolder430* self) {
    if (self->m_obj) {
        delete self->m_obj;
        self->m_obj = 0;
    }
}


//! DllField:0x000BFB2C f_DllField_000BFB2C
bool f_DllField_000BFB2C(FieldSmallState58* self) {
    u8 v = self->m_state;
    return v == 1 || v == 2 || v == 3 || v == 6;
}

void f_DllField_0000D920(void* obj, u32 flag);

//! DllField:0x000B2434 f_DllField_000B2434
void f_DllField_000B2434(FieldSmallHolder28* self) {
    if (self->m_obj) f_DllField_0000D920(self->m_obj, 1);
    self->m_done = 1;
}

void f_DllField_0007120C(void* obj, u32 flag);

//! DllField:0x000B1584 f_DllField_000B1584
bool f_DllField_000B1584(FieldSmallHolder5CC* self) {
    if (self->m_done) return false;
    if (self->m_obj) f_DllField_0007120C(self->m_obj, 1);
    self->m_done = 1;
    return true;
}


//! DllField:0x000AE4CC f_DllField_000AE4CC
u32 f_DllField_000AE4CC(FieldSmallHolder4C* self) {
    sub_0035F178(self->m_obj);
    if (self->m_flag == 1) sub_0035FFE0(self->m_obj);
    return 0;
}
