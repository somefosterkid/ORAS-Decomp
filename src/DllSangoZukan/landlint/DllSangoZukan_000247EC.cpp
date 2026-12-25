//! DllSangoZukan:0x000247EC sub_DllSangoZukan_000247EC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Obj247EC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00029710.h"

extern "C" void sub_DllSangoZukan_000247EC(Unk_DllSangoZukan_Obj247EC *self) {
    if (self->m_9c != 0) {
        self->m_a0->m_10 = self->m_9c->m_40;
    }
    if (self->m_c4 != 0) {
        self->m_c4->vf2();
    }
    if (self->m_c8 != 0) {
        self->m_c8->vf2();
    }
    if (self->m_9c != 0) {
        sub_DllSangoZukan_00029710(self->m_9c);
    }
    if (self->m_b0 != 0) {
        self->m_b0->vf9();
    }
    if (self->m_a4 != 0) {
        self->m_a4->vf3();
    }
    if (self->m_a8 != 0) {
        self->m_a8->vf3();
    }
    if (self->m_ac != 0) {
        self->m_ac->vf3();
    }
    if (self->m_bc != 0) {
        self->m_bc->vf3();
    }
    if (self->m_c0 != 0) {
        self->m_c0->vf3();
    }
    if (self->m_c8 != 0) {
        self->m_c8->vf3();
    }
    if (self->m_b4 != 0) {
        self->m_b4->vf3();
    }
    if (self->m_c4 != 0) {
        self->m_c4->vf3();
    }
}
