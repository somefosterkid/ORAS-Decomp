#include "types.h"
#include "proto/sub_003C18BC.h"
#include "DllField/Unk_FieldCamParams.h"

// Names of the callee and the exact signature are guesses; the call shape is the game's.

// 38B30 (store/test order) and 397C8 (game copies the vec4 with vldmia/vstmia, ours ldm/stm) do not match.
//! DllField:0x00038ED0 f_DllField_00038ED0
void Unk_FieldCamParams::f_DllField_00038ED0() {
    if (m_1d8) {
        sub_003C18BC(this, m_1dc);
    }
}

//! DllField:0x00038B48 f_DllField_00038B48
void Unk_FieldCamParams::f_DllField_00038B48() {
    if (m_1d8) {
        sub_003C18BC(this, 0.0f);
    }
}

