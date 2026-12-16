#include "types.h"

extern "C" void sub_002F09AC(void* model);

namespace nw {
namespace gfx {

// Reversed from nw::gfx (NintendoWare 3DS GFX, 0x002E7000..0x002F34BC).
// Class, field, and method names are guesses; offsets are the game's.

}}
#include "main/Handle00.h"
namespace nw {namespace gfx {

}}
#include "main/AnimBindingStub.h"
namespace nw {namespace gfx {

}}
#include "main/ModelStub.h"
namespace nw {namespace gfx {

//! 0x002E7000 _ZN2nw3gfx8Handle005ResetEv
void Handle00::Reset() {
    m_id = -1;
}

//! 0x002E7818 _ZN2nw3gfx15AnimBindingStub7Clear08Ev
void AnimBindingStub::Clear08() {
    m_08 = 0;
}

//! 0x002E7824 _ZN2nw3gfx15AnimBindingStub15Set08ReturnZeroEPv
u32 AnimBindingStub::Set08ReturnZero(void* p) {
    m_08 = p;
    return 0;
}

//! 0x002F0840 _ZN2nw3gfx9ModelStub11SetSkeletonEPv
void ModelStub::SetSkeleton(void* skel) {
    m_skel = skel;
    if (skel != 0) {
        m_dirty58 = 1;
        m_dirty59 = 1;
        sub_002F09AC(this);
    }
}

} // namespace gfx
} // namespace nw
