//! DllField:0x0007C5E8 sub_DllField_0007C5E8
#include <math.h>
#include "types.h"
#include "DllField/Unk_DllField_0007C5E8.h"
#include "DllField/FieldMonMessage.h"
extern f32 data_005A4310;

extern "C" s32 sub_DllField_0007C5E8(Unk_DllField_Holder_0007C5E8 *self, s32 index, u32 id)
{
    if (id >= 8U) {
        sub_DllField_00000330(0, 0, 0);
        return 1;
    }
    Unk_DllField_Anim_0007C5E8 *anim = self->m_15c[index];
    if (anim->IsValid(id)) {
        if (anim->IsOnce(id)) {
            f32 last = anim->GetFrameMax(id) - 1.0f;
            f32 frame = anim->GetFrame(id);
            if (!(fabsf(last - frame) > data_005A4310) || frame > last) {
                return 1;
            }
            return 0;
        }
        anim->GetFrameMax(id);
        anim->GetFrame(id);
        if (anim->GetStep(id) == 0.0f) {
            return 1;
        }
        if (!anim->IsStop(id)) {
            return 0;
        }
        return 1;
    }
    return 1;
}
