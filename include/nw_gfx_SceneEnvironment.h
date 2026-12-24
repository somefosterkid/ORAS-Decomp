// nw::gfx::SceneEnvironment as code.bin 0x002FCCDC constructs it (a member of nw::gfx::RenderContext, +0x40). It takes
// over four move arrays, keeps an eight-entry array with its own storage, and makes every array as long as its capacity
// (the last three with null entries). Member names are ours.
#ifndef NW_GFX_SCENEENVIRONMENT_H
#define NW_GFX_SCENEENVIRONMENT_H
#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

namespace nw { namespace ut {

// a move array on storage of its own; the storage starts on a cache line (0x20 after the array's first word)
template <typename T, int N>
class FixedMoveArray : public AllocMoveArray<T> {
public:
    // starts empty on its own storage; the kind goes in last
    FixedMoveArray() : AllocMoveArray<T>(0, m_Storage, N) {
        this->m_End = this->m_Elements;
        this->m_Size.m_Kind = ARRAY_FIXED;
    }
    __attribute__((aligned(32))) T m_Storage[N];
};

} }

namespace nw { namespace gfx {

// the four lists hold different element types (the game gives each temporary array its own stack slot)
class CameraNode;
class FogNode;
struct LightSet;
class SceneNode;
class VertexLight;

struct SceneEnvironmentArrays {
    nw::ut::AllocMoveArray<CameraNode *> m_0;
    nw::ut::AllocMoveArray<LightSet *> m_10;
    nw::ut::AllocMoveArray<SceneNode *> m_20;
    nw::ut::AllocMoveArray<FogNode *> m_30;
};

class Unk_sub_main_002FCCDC {
public:
    Unk_sub_main_002FCCDC(SceneEnvironmentArrays &arrays);  // ctor code.bin:002FCCDC

    enum { VERTEX_LIGHT_MAX = 8 };
    void *m_0;                                                          // +0x00
    void *m_4;                                                          // +0x04
    nw::ut::AllocMoveArray<FogNode *> m_8;                              // +0x08
    nw::ut::FixedMoveArray<VertexLight *, VERTEX_LIGHT_MAX> m_20;       // +0x20, storage at +0x40
    void *m_60;                                                         // +0x60
    void *m_64;                                                         // +0x64
    nw::ut::AllocMoveArray<CameraNode *> m_68;                          // +0x68
    s32 m_78;                                                           // +0x78
    nw::ut::AllocMoveArray<LightSet *> m_7c;                            // +0x7c
    nw::ut::AllocMoveArray<SceneNode *> m_8c;                           // +0x8c
    s32 m_9c;                                                           // +0x9c
    void *m_a0;                                                         // +0xa0
    void *m_a4;                                                         // +0xa4
    bool m_a8;                                                          // +0xa8
    bool m_a9;
    bool m_aa;
    bool m_ab;
    bool m_ac;
};

} }
#endif
