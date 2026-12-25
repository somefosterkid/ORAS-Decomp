//@flags: fpreg
//! 0x004830C0 sub_main_004830C0
#include "types.h"
#include "DllField/Unk_DllField_CamBlend.h"
#include "DllField/Unk_DllField_vtable_00107B48.h"
#include "glob/Unk_data_005F4174.h"
extern "C" Unk_data_005F4174 data_005F4174;
extern "C" void sub_main_004830C0(Unk_DllField_CamRequest *r) {
    r->m_00 = 0;
    r->m_eye = data_00672DA0;
    r->m_target = data_00672DC4;
    r->m_fov = data_005F4174.m_0;
    r->m_20 = 0.0f;
    r->m_25 = 0;
}
