// What code.bin 0x002F5874 (nw::gfx::RenderContext creation) builds: the object, the scene environment built from four
// move arrays, and the two owned objects it takes over. Names are ours apart from the RTTI ones.
#ifndef NW_GFX_RENDERCONTEXTCREATE_H
#define NW_GFX_RENDERCONTEXTCREATE_H
#include <stddef.h>
#include "types.h"
#include "iface/Unk_iface_nw_gfx_GfxObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "main/Unk_sub_main_002F40C4_Arg0.h"

extern "C" void sub_main_002F40C4(Unk_sub_main_002F40C4_Arg0 *arg0, s32 flags);

namespace nw { namespace gfx {

// an object that lies in memory of its allocator and is given back there
class OwnedGfxObject : public Unk_iface_nw_gfx_GfxObject {
public:
    virtual ~OwnedGfxObject();
    void Destroy() {
        this->~OwnedGfxObject();
        m_Allocator->Free(this);
    }
    nw::os::IAllocator *m_Allocator;  // +0x04
};

// whether an owning pointer destroys its object
struct OwnedDeleter {
    s8 m_Owns;
    OwnedDeleter() : m_Owns(1) {}
    template <typename T> void operator()(T *ptr) const {
        if (m_Owns) {
            ptr->Destroy();
        }
    }
};

// an owning pointer; copying hands the object over
template <typename T> struct OwnedPtr {
    T *m_Ptr;
    OwnedDeleter m_Deleter;
    explicit OwnedPtr(T *ptr) : m_Ptr(ptr), m_Deleter() {}
    OwnedPtr(const OwnedPtr &other) : m_Ptr(other.m_Ptr), m_Deleter(other.m_Deleter) {
        const_cast<OwnedPtr &>(other).m_Ptr = 0;
    }
    ~OwnedPtr() {
        if (m_Ptr != 0) {
            m_Deleter(m_Ptr);
        }
    }
};

// the four lists hold different element types (the game gives each temporary array its own stack slot)
class CameraNode;
class FogNode;
struct LightSet;
class SceneNode;

struct SceneEnvironmentArrays {
    nw::ut::AllocMoveArray<CameraNode *> m_0;
    nw::ut::AllocMoveArray<LightSet *> m_10;
    nw::ut::AllocMoveArray<SceneNode *> m_20;
    nw::ut::AllocMoveArray<FogNode *> m_30;
};

class Unk_sub_main_002FCCDC {
public:
    Unk_sub_main_002FCCDC(SceneEnvironmentArrays &arrays);  // ctor code.bin:002FCCDC
    u8 m_0[0xC0];
};

struct MaterialHashSet : public Unk_sub_main_002F40C4_Arg0 {
    MaterialHashSet() { sub_main_002F40C4(this, 0x1FFF); }
};

struct RenderContextDesc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    OwnedGfxObject *m_10;  // shader program; made when null
};

} }
#endif
