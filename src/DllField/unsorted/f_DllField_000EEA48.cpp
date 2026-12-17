#include "DllField/Unk_FieldAnimCheck.h"
#include "DllField/FieldEventState.h"

Unk_FieldAnimState* f_DllField_00000BD0(void* owner);

// checks whether the field object's animation has reached its last frame (3) or is still running (2)
//! DllField:0x000EEA48 f_DllField_000EEA48
u32 f_DllField_000EEA48(FieldEventState* holder) {
    Unk_FieldAnimState* anim = f_DllField_00000BD0(holder->m_unk00);
    if (anim) {
        f32 end = anim->GetEndFrame();
        f32 frame = anim->GetFrame();
        if (end - 1.0f <= frame) {
            return 3;
        }
    }
    return 2;
}
