// nw::gfx::LightSet (RTTI; vtable 0x005DBCDC), the members its factory (code.bin 0x003171E0) builds.
// Named LightSetObject here: nw_gfx_SceneContext.h already has a partial view called LightSet (the same class:
// its offsets 0x0c, 0x10, 0x18 and 0x44 are the ones below). Member names are ours.
#ifndef NW_GFX_LIGHTSET_H
#define NW_GFX_LIGHTSET_H
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

// the base of the light nodes (RTTI: a SceneNode); no member of its own is known
class Light : public SceneNode {};

// the members below the first array
class LightSetObjectBase : public GfxObject {
public:
    // the first two words are zeroed as one object (the game's stm of two zero registers)
    struct FirstSlots {
        Light *unknown;
        Light *ambient;
        FirstSlots() : unknown(0), ambient(0) {}
    };
    explicit LightSetObjectBase(os::IAllocator *allocator) : GfxObject(allocator), m_HemiSphereLight(0) {}
    FirstSlots m_Slots;              // +0x08: unknown, +0x0c: ambient light
    Light *m_HemiSphereLight;        // +0x10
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

    explicit LightSetObject(os::IAllocator *allocator)
        : LightSetObjectBase(allocator),
          m_VertexLights(ut::AllocMoveArray<Light *>::Empty()),
          m_FragmentLights(m_FragmentLightStorage, FRAGMENT_LIGHT_MAX, ut::ARRAY_FIXED) {}
    virtual ~LightSetObject();

    ut::AllocMoveArray<Light *> m_VertexLights;  // +0x14
    u32 m_Reserved24[7];                           // +0x24: no access seen
    ut::AllocMoveArray<Light *> m_FragmentLights;    // +0x40
    u32 m_Reserved50[4];                           // +0x50: no access seen
    Light *m_FragmentLightStorage[FRAGMENT_LIGHT_MAX]; // +0x60
};

} }
#endif
