#include "types.h"
#include "DllField/Unk_FieldCamParams.h"

// Names of the callee and the exact signature are guesses; the call shape is the game's.
extern void sub_003C18BC(Unk_FieldCamParams* self, f32 v);

// 38B30 (store/test order) and 397C8 (game copies the vec4 with vldmia/vstmia, ours ldm/stm) do not match.
//! DllField:0x00038B30 f_DllField_00038B30
void Unk_FieldCamParams::f_DllField_00038B30(f32 v) {
    m_1DC = v;
    if (m_1D8) {
        sub_003C18BC(this, v);
    }
}

//! DllField:0x00038ED0 f_DllField_00038ED0
void Unk_FieldCamParams::f_DllField_00038ED0() {
    if (m_1D8) {
        sub_003C18BC(this, m_1DC);
    }
}

//! DllField:0x00038B48 f_DllField_00038B48
void Unk_FieldCamParams::f_DllField_00038B48() {
    if (m_1D8) {
        sub_003C18BC(this, 0.0f);
    }
}

//! DllField:0x000397C8 f_DllField_000397C8
void Unk_FieldCamParams::f_DllField_000397C8(const FieldVec4* vec, f32 v) {
    m_2D0 = *vec;
    m_2E0 = v;
    m_2E4 = 1;
}
