#include "types.h"
#include "gfl/grp/g3d/H3dCommand.h"

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::H3dCommand (0x00372960..0x00372A80) and H3dResShader (0x00375A8C).
// Field and method names are guesses; offsets are the game's.

}}}
#include "main/H3dResShaderBase.h"
namespace gfl {namespace grp {namespace g3d {

// 0x00372994 and 0x003729B4 are virtual functions of the base class: src/main/dtors/Unk_main_vtable_005DD9BC.cpp

//! 0x003729D4 _ZN3gfl3grp3g3d10H3dCommand10EndCommandEv
void H3dCommand::EndCommand() {
    OnEndCommand();
    m_cmd = 0;
}

//! 0x00372A5C _ZN3gfl3grp3g3d10H3dCommand10SetEnabledEb
void H3dCommand::SetEnabled(bool enable) {
    if (enable) {
        m_target->m_flags |= 1;
    } else {
        m_target->m_flags &= ~1;
    }
}

//! 0x00375A8C _ZN3gfl3grp3g3d16H3dResShaderBase5ResetEv
void H3dResShaderBase::Reset() {
    m_08 = -1;
    m_0c = 0;
}

} // namespace g3d
} // namespace grp
} // namespace gfl
