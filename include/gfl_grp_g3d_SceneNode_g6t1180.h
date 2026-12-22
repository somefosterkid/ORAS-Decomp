// gfl::grp::g3d::SceneNode, the slots its nw users need (g6t1180). The class name is the game's RTTI name; slot names are ours.
#ifndef GFL_GRP_G3D_SCENENODE_G6T1180_H
#define GFL_GRP_G3D_SCENENODE_G6T1180_H
#include "nw_gfx_SceneObject_g6t1180.h"
namespace gfl { namespace grp { namespace g3d {
class SceneNode {
public:
    virtual ~SceneNode();     // slots 0, 1
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual nw::gfx::SceneObject *GetSceneObject() = 0;   // slot 9: the nw object this node wraps, cast down by its callers
};
} } }
#endif
