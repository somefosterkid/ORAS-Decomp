//@flags: O2
// gfl::grp::g3d::SceneNode (RTTI): turn the node and the graphics node it drives. Unk_Obj3035F4::SetRotate stands in the
// header; its weak copy is called with "bl" also at the end of a function
#include "Unk_main_vtable_005DE120.h"

//! 0x0039C0CC _ZN24Unk_main_vtable_005DE1209SetRotateERK4Vec3
void Unk_main_vtable_005DE120::SetRotate(const Vec3 &angles)
{
    vf10()->m_4c.SetRotate(angles.x, angles.y, angles.z);
    m_34.SetRotate(angles.x, angles.y, angles.z);
}

//! 0x0039C104 _ZN24Unk_main_vtable_005DE1209SetRotateEfff
void Unk_main_vtable_005DE120::SetRotate(f32 x, f32 y, f32 z)
{
    vf10()->m_4c.SetRotate(x, y, z);
    m_34.SetRotate(x, y, z);
}
