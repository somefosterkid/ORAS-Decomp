//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from FieldCamParams.cpp

#include "types.h"
#include "DllField/Unk_FieldCamParams.h"
extern void sub_003C18BC(Unk_FieldCamParams* self, f32 v);

//! DllField:0x000397C8 f_DllField_000397C8
void Unk_FieldCamParams::f_DllField_000397C8(const FieldVec4* vec, f32 v) {
    m_2D0 = *vec;
    m_2E0 = v;
    m_2E4 = 1;
}
