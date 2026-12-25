//@flags: fpregO2
//! 0x004B71BC sub_main_004B71BC
#include "types.h"
#include "main/Unk_g6t5039_004B3C50.h"
#include "Unk_main_vtable_005DB9B4.h"
#include "main/sub_main_004B7818.h"
#include "main/sub_main_004B7460.h"
#include "main/sub_main_004B73D4.h"

extern "C" s32 sub_main_004B71BC(Unk_main_vtable_005DB9B4 *self, void *target_, void *, const void *source_, const f32 *weight) {
    Unk_main_004B71BC_Result *result = static_cast<Unk_main_004B71BC_Result *>(target_);
    const Unk_main_004B71BC_Result *source = static_cast<const Unk_main_004B71BC_Result *>(source_);
    int kHeld1 = 1;
    if (kHeld1 & ~result->m_Flags.bits) {
        u32 *flags = &result->m_Transform.m_Flags.bits;
        *flags = *flags | 0x1C;
        result->m_Flags.bits = result->m_Flags.bits | 1;
    }
    Unk_main_vtable_005DBB8C *op = &self->m_8;
    nw::gfx::CalculatedTransform *target = &result->m_Transform;  // needed for the match
    const nw::gfx::CalculatedTransform *from = &source->m_Transform;
    f32 w = *weight;
    sub_main_004B7818(op, target, from, *weight);
    sub_main_004B7460(op, target, from, w);
    sub_main_004B73D4(op, target, from, w);
    return 1;
}
