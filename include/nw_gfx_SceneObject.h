// nw runtime type info and the checked downcast built on it (from the game's code).
// Class names are the game's RTTI names (config/g6/classgraph.json); member and function names are ours.
// Evidence: vtable slot 2 of the nw::gfx and nw::lyt classes returns the address of a per-class object whose first
// word is the parent class's object. 83 functions walk that chain from an object's slot 2 result to one class's object.
#ifndef NW_GFX_SCENEOBJECT_H
#define NW_GFX_SCENEOBJECT_H
#include "types.h"
namespace nw {
namespace ut {
struct RuntimeTypeInfo {
    const RuntimeTypeInfo *m_Parent;   // +0x00, 0 for a root class

    bool IsDerivedFrom(const RuntimeTypeInfo *type) const {
        for (const RuntimeTypeInfo *info = this; info; info = info->m_Parent) {
            if (info == type) {
                return true;
            }
        }
        return false;
    }
};

// object as a T when its class is T or derives from T, else null. The game keeps the null result in a register of
// its own next to the object, so it is a variable here and not a literal.
template <typename T, typename S> inline T *DynamicCast(S *object) {
    const RuntimeTypeInfo *type = T::GetTypeInfo();
    T *none = 0;
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return static_cast<T *>(object);
    }
    return none;
}
// the same with a literal null: the game then shares that zero with the function's other zeros (code.bin 0x001395E4)
template <typename T, typename S> inline T *DynamicCastOrNull(S *object) {
    const RuntimeTypeInfo *type = T::GetTypeInfo();
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return static_cast<T *>(object);
    }
    return 0;
}
}  // namespace ut
namespace gfx {
// RTTI: base of nw::gfx::SceneNode and nw::gfx::SceneEnvironmentSetting; itself derives from nw::gfx::GfxObject,
// whose allocator (+0x04) the derived layouts still declare themselves.
class SceneObject {
public:
    virtual ~SceneObject();                                              // slots 0, 1
    virtual const ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;       // slot 2
};
}  // namespace gfx
namespace ut {
// DynamicCast where the caller holds the object under a type that has no accessor of its own and names the type
// info object directly: the object's slot 2 is read through nw::gfx::SceneObject's layout.
template <typename P> inline P *CheckedCast(P *object, const void *type) {
    const RuntimeTypeInfo *wanted = static_cast<const RuntimeTypeInfo *>(type);
    P *none = 0;
    if (object && reinterpret_cast<const nw::gfx::SceneObject *>(object)->GetRuntimeTypeInfo()->IsDerivedFrom(wanted)) {
        return object;
    }
    return none;
}
// the same with a literal null, shared with the function's other zeros (code.bin 0x0039C5F4)
template <typename P> inline P *CheckedCastOrNull(P *object, const void *type) {
    const RuntimeTypeInfo *wanted = static_cast<const RuntimeTypeInfo *>(type);
    if (object && reinterpret_cast<const nw::gfx::SceneObject *>(object)->GetRuntimeTypeInfo()->IsDerivedFrom(wanted)) {
        return object;
    }
    return 0;
}
}  // namespace ut
}  // namespace nw
#endif
