// nw::gfx::LightSet (RTTI; vtable 0x005DBCDC), the members its factory (code.bin 0x003171E0) builds.
// Named LightSetObject here: nw_gfx_SceneContext.h already has a partial view called LightSet (the same class:
// its offsets 0x0c, 0x10, 0x18 and 0x44 are the ones below). Member names are ours.
#ifndef NW_GFX_LIGHTSET_H
#define NW_GFX_LIGHTSET_H
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_SceneEnvironment.h"

namespace nw { namespace gfx {

// the base of the light nodes (RTTI: a SceneNode); no member of its own is known
class Light : public SceneNode {};
struct ResLightSetReferenceData;

// what every scene object keeps of the resource it was made from (0: none, code.bin 0x003171E0)
class LightSetObjectBase : public GfxObject {
public:
    LightSetObjectBase(os::IAllocator *allocator, const ResLightSetReferenceData *resource)
        : GfxObject(allocator), m_Resource(resource) {}
    const ResLightSetReferenceData *m_Resource;    // +0x08
};

class LightSetObject : public LightSetObjectBase {
public:
    // what the factory reads of its setting: a flag byte and the number of lights
    struct Description {
        bool isFixedCount;   // +0x00
        u32 lightCount;      // +0x04
        bool IsFixed() const { return isFixedCount && lightCount != 0; }
    };
    static const s32 FRAGMENT_LIGHT_MAX = 8;

    // the ambient light under the name code.bin 0x00307338 still uses
    struct FirstSlots { Light *ambient; };

    LightSetObject(os::IAllocator *allocator, const ResLightSetReferenceData *resource)
        : LightSetObjectBase(allocator, resource), m_AmbientLight(0), m_HemiSphereLight(0),
          m_VertexLights(ut::AllocMoveArray<Light *>::Empty()) {}
    virtual ~LightSetObject();

    union {
        Light *m_AmbientLight;                     // +0x0c
        FirstSlots m_Slots;
    };
    Light *m_HemiSphereLight;                      // +0x10
    ut::AllocMoveArray<Light *> m_VertexLights;  // +0x14
    ut::FixedMoveArray<Light *, FRAGMENT_LIGHT_MAX> m_FragmentLights;    // +0x40 (32-byte aligned), storage at +0x60
};

} }
#endif
