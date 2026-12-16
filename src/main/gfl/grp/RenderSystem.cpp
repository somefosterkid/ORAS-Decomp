#include "types.h"

extern "C" void* sub_00376A70(void* obj);
extern "C" void* sub_003A8174(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace gfl {
namespace grp {

namespace g3d {

// Reversed from gfl::grp::g3d::{BloomFilter, RenderSystem} (0x00374310..0x0037858C).
// Class, field, and method names are guesses; offsets are the game's.

}}}
#include "main/BloomFilter.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/RenderCallback.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/RenderSystem.h"
namespace gfl {namespace grp {namespace g3d {

//! 0x00374310 _ZN3gfl3grp3g3d11BloomFilter16SetTargetIfEmptyEPv
bool BloomFilter::SetTargetIfEmpty(void* target) {
    bool ret = false;
    if (m_target == 0) {
        m_target = target;
        ret = true;
    }
    return ret;
}

//! 0x00376A60 _ZN3gfl3grp3g3d18DeleteRenderSystemEPv
void DeleteRenderSystem(void* obj) {
    sub_002FFAAC(sub_00376A70(obj));
}

//! 0x00377E34 _ZN3gfl3grp3g3d12RenderSystem16DrawDefaultDepthEjj
void RenderSystem::DrawDefaultDepth(u32 a, u32 b) {
    DrawDepth(a, b, 0, 5.1f, 0.0f);
}

//! 0x00378570 _ZN3gfl3grp3g3d12RenderSystem14NotifyCallbackEv
void RenderSystem::NotifyCallback() {
    if (m_callback != 0) {
        m_callback->OnNotify();
    }
}

} // namespace g3d

//! 0x003A4CA8 _ZN3gfl3grp14DeleteViewportEPv
void DeleteViewport(void* obj) {
    sub_002FFAAC(sub_003A8174(obj));
}

} // namespace grp
} // namespace gfl
