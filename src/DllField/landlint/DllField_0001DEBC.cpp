//! DllField:0x0001DEBC sub_DllField_0001DEBC
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_struct_0001E0E8.h"
#include "DllField/sub_DllField_0001DEE4.h"

extern "C" void sub_DllField_0001DEBC(s32 value, Unk_DllField_struct_0001E0E8 *object) {
    sub_DllField_0001DEE4(sub_DllField_00001048()->m_sys0C->m_sys48->m_108, (u8) object->m_4);
}
