//! 0x004B7A6C sub_main_004B7A6C
#include "types.h"
#include "main/sub_main_004B7A6C.h"
#include "main/sub_main_0016C020.h"

extern "C" u32 sub_main_004B7A6C(void *, nw::gfx::CalculatedTransform *transform) {
    Vec3 *scale = &transform->m_Scale;  // needed for the match
    scale->x = sub_main_0016C020(transform->m_Scale.x);
    scale->y = sub_main_0016C020(scale->y);
    scale->z = sub_main_0016C020(scale->z);
    transform->m_Flags.bits |= 0x800;
    return 1;
}
