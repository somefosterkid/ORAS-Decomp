//@flags: fpreg
//! DllField:0x00029230 _ZN28Unk_DllField_vtable_00107604C2Ev
#include "DllField/Unk_DllField_vtable_00107604.h"
extern const f32 data_005A56F8;
extern const f32 data_005A56FC;
extern const f32 data_005A5700;

// field::FieldStereoCamera: the base is gfl::grp::g3d::StereoCamera
Unk_DllField_vtable_00107604::Unk_DllField_vtable_00107604()
    : m_b0(0.0f, 0.0f, 0.0f), m_bc(0.0f, 0.0f, 0.0f), m_c8(0.0f, 0.0f, 0.0f), m_d4(0.0f, 0.0f, 0.0f),
      m_e0(10.0f), m_e4(1), m_e8(0), m_f0(0),
      m_fc(0.0f, 0.0f, 0.0f), m_108(0.0f, 0.0f, 0.0f), m_114(0.0f, 0.0f, 0.0f),
      m_120(10.0f), m_124(data_005A5700), m_128(data_005A56F8), m_12c(data_005A56FC), m_130(1.0f), m_134(data_005A56F8 + 5.0f), m_140(0), m_34c(this)
{
}
