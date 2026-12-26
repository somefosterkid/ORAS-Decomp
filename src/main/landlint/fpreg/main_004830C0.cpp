//@flags: fpreg
//! 0x004830C0 sub_main_004830C0
#include "types.h"
#include "DllField/Unk_DllField_CamBlend.h"
#include "DllField/Unk_DllField_vtable_00107B48.h"
#include "glob/Unk_data_005F4174.h"
extern "C" Unk_data_005F4174 data_005F4174;
extern "C" void sub_main_004830C0(Unk_CamKey *r) {
    r->m_kind0 = 0;
    r->m_pos4 = data_00672DA0;
    r->m_target10 = data_00672DC4;
    r->m_fov1C = data_005F4174.m_0;
    r->m_unk20 = 0.0f;
    r->m_flag25 = 0;
}
