//@flags: O2
// built at -O2 (tools/g6/flagprobe.py): moved from FieldCamParams.cpp

#include "types.h"
#include "DllField/Unk_FieldCamParams.h"
extern void sub_003C18BC(Unk_FieldCamParams* self, f32 v);

//! DllField:0x00038B30 f_DllField_00038B30
void Unk_FieldCamParams::f_DllField_00038B30(f32 v) {
    m_1dc = v;
    if (m_1d8) {
        sub_003C18BC(this, v);
    }
}
