// nw::gfx::LightSet (RTTI; vtable 0x005DBCDC), the members its factory (code.bin 0x003171E0) builds.
// Member names are ours.
#ifndef NW_GFX_LIGHTSET_H
#define NW_GFX_LIGHTSET_H
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

class Light;

// the members below the first array
class LightSetBase : public GfxObject {
public:
    // the first two lights are zeroed as one object (the game's stm of two zero registers)
    struct AmbientLights {
        Light *ambient;
        Light *hemiSphere;
        AmbientLights() : ambient(0), hemiSphere(0) {}
    };
    explicit LightSetBase(os::IAllocator *allocator) : GfxObject(allocator), m_Light10(0) {}
    AmbientLights m_AmbientLights;   // +0x08
    Light *m_Light10;                // +0x10
};

class LightSet : public LightSetBase {
public:
    // what the factory reads of its setting: a flag byte and the number of lights
    struct Description {
        bool isFixedCount;   // +0x00
        u32 lightCount;      // +0x04
        bool IsFixed() const { return isFixedCount && lightCount != 0; }
    };
    static const s32 VERTEX_LIGHT_MAX = 8;

    explicit LightSet(os::IAllocator *allocator)
        : LightSetBase(allocator),
          m_FragmentLights(ut::AllocMoveArray<Light *>::Empty()),
          m_VertexLights(m_VertexLightStorage, VERTEX_LIGHT_MAX, ut::ARRAY_FIXED) {}
    virtual ~LightSet();

    ut::AllocMoveArray<Light *> m_FragmentLights;  // +0x14
    u32 m_Reserved24[7];                           // +0x24: no access seen
    ut::AllocMoveArray<Light *> m_VertexLights;    // +0x40
    u32 m_Reserved50[4];                           // +0x50: no access seen
    Light *m_VertexLightStorage[VERTEX_LIGHT_MAX]; // +0x60
};

} }
#endif
