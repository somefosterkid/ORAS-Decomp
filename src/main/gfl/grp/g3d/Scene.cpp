#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::Scene (0x00393510..0x00394878).
// Class, field, and method names are guesses; offsets are the game's.

}}}
#include "main/CameraExtra.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/SceneCameraNode.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/SceneCallback.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/Scene.h"
namespace gfl {namespace grp {namespace g3d {

//! 0x00393510 _ZN3gfl3grp3g3d5Scene15SetCameraFlag08Eh
void Scene::SetCameraFlag08(u8 flag) {
    GetCameraNode()->m_extra->m_flag08 = flag;
}

//! 0x00394860 _ZN3gfl3grp3g3d5Scene14NotifyCallbackEv
void Scene::NotifyCallback() {
    if (m_cb != 0) {
        m_cb->OnNotify();
    }
}

} // namespace g3d
} // namespace grp
} // namespace gfl
