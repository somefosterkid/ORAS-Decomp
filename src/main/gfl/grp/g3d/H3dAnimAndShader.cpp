#include "types.h"

extern "C" void* sub_00380990(void* obj);
extern "C" void sub_002FFAAC(void* ptr);
extern "C" void sub_00139DA4(void* ptr);

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::{H3dResTexture, UnitAnimation, H3dShaderExState,
// H3dResMaterialAnim, H3dResSkeletalAnim, G3DPostEffectSystem, H3dResVisibilityAnim}
// (0x0037A354..0x00382BD0). Class/field/method names are guesses; offsets are the game's.

}}}
#include "main/H3dResBase.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/AnimTarget.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/AnimNode.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/UnitAnimHolder.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/PostEffectConfig.h"
namespace gfl {namespace grp {namespace g3d {

//! 0x0037A354 _ZN3gfl3grp3g3d10H3dResBase12ResetTextureEv
void H3dResBase::ResetTexture() {
    m_08 = -1;
    m_0C = 0;
}

//! 0x0037A908 _ZN3gfl3grp3g3d14UnitAnimHolder9Forward2CEv
void UnitAnimHolder::Forward2C() {
    if (m_count > 0) {
        m_head->m_target->Slot2C();
    }
}

//! 0x0037A92C _ZN3gfl3grp3g3d14UnitAnimHolder9Forward1CEv
void UnitAnimHolder::Forward1C() {
    if (m_count > 0) {
        m_head->m_target->Slot1C();
    }
}

//! 0x0037AD08 _ZN3gfl3grp3g3d14UnitAnimHolder9Forward34Ev
void UnitAnimHolder::Forward34() {
    if (m_count > 0) {
        m_head->m_target->Slot34();
    }
}

//! 0x0037AE4C _ZN3gfl3grp3g3d14UnitAnimHolder9Forward48Ej
void UnitAnimHolder::Forward48(u32 a) {
    if (m_count > 0) {
        m_head->m_target->Slot48(a);
    }
}

//! 0x0037AE70 _ZN3gfl3grp3g3d14UnitAnimHolder9Forward14Ev
void UnitAnimHolder::Forward14() {
    if (m_count > 0) {
        m_head->m_target->Slot14();
    }
}

//! 0x00380980 _ZN3gfl3grp3g3d22DeleteH3dShaderExStateEPv
void DeleteH3dShaderExState(void* obj) {
    sub_002FFAAC(sub_00380990(obj));
}

//! 0x00381CF4 _ZN3gfl3grp3g3d10H3dResBase19ReleaseMaterialAnimEv
void H3dResBase::ReleaseMaterialAnim() {
    if (m_10 != 0) {
        sub_00139DA4(m_10);
    }
    m_0C = 0;
    m_08 = -1;
    m_10 = 0;
}

//! 0x00381F34 _ZN3gfl3grp3g3d10H3dResBase17ResetSkeletalAnimEv
void H3dResBase::ResetSkeletalAnim() {
    m_08 = -1;
    m_0C = 0;
}

//! 0x003821DC _ZN3gfl3grp3g3d16PostEffectConfig5ResetEv
void PostEffectConfig::Reset() {
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0C = 0;
    m_10 = 0;
}

//! 0x00382BBC _ZN3gfl3grp3g3d10H3dResBase19ResetVisibilityAnimEv
void H3dResBase::ResetVisibilityAnim() {
    m_08 = -1;
    m_0C = 0;
}

} // namespace g3d
} // namespace grp
} // namespace gfl
