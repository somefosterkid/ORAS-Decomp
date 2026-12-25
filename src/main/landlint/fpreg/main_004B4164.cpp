//@flags: fpreg
//! 0x004B4164 sub_main_004B4164
#include "types.h"
#include "main/Unk_TransformNodeCtor.h"
#include "Unk_Words.h"
#include "proto/sub_00195D50.h"
extern "C" const Mtx34 *sub_main_004B4164(nw::gfx::TransformNode *self) {
    if (!self->m_IsInverseValid) {
        if (!sub_00195D50(&self->m_InverseWorldMatrix, &self->m_WorldMatrix)) {
            static_cast<Mtx34 &>(self->m_InverseWorldMatrix) = *sub_main_0017A428();
        }
        self->m_IsInverseValid = true;
    }
    return &self->m_InverseWorldMatrix;
}
