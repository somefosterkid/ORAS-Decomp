// the animation holder of code.bin 0x0037A504..0x0037AE94 (names guessed): it owns one nw::gfx::AnimInterpolator
#ifndef INCLUDE_MAIN_UNK_ANIMHOLDER_0037A7BC_H
#define INCLUDE_MAIN_UNK_ANIMHOLDER_0037A7BC_H
#include "types.h"
#include "main/Unk_AnimBlendSlot_00378804_00378804.h"

namespace nw {
namespace gfx {
class AnimInterpolator_0037A7BC : public AnimBlender {
public:
    void SetWeight(s32 index, f32 weight) {
        m_weights.m_begin[index] = weight;
        m_normalizedWeights.m_begin[index] = weight;
        m_dirty = 1;
    }
    ut::MoveArray_00378804<f32> m_weights;            // +0x20
    ut::MoveArray_00378804<f32> m_normalizedWeights;  // +0x30
    u8 m_40;
    u8 m_dirty;       // +0x41
    u8 m_ignoreNoop;  // +0x42
};
}
}

struct Unk_AnimInterpolatorDesc_0037A7BC {
    s32 m_count;
    u8 m_4;
    Unk_AnimInterpolatorDesc_0037A7BC(s32 count) : m_count(count), m_4(0) {}
    Unk_AnimInterpolatorDesc_0037A7BC() {}
};

// the two builders: kind 1 makes the transform interpolator, the others the plain one
extern "C" nw::gfx::AnimInterpolator_0037A7BC *sub_main_0030A53C(const Unk_AnimInterpolatorDesc_0037A7BC *desc, void *allocator, s32 count, s32 flag);
extern "C" nw::gfx::AnimInterpolator_0037A7BC *sub_main_002FC7B0(const Unk_AnimInterpolatorDesc_0037A7BC *desc, void *allocator, s32 count, s32 flag);

struct Unk_AnimHolder_0037A7BC {
    u8 unk_0[0x1e];
    u8 m_kind;  // +0x1e
    u8 unk_1f;
    s32 m_count;  // +0x20
    u8 unk_24[8];
    nw::gfx::AnimInterpolator_0037A7BC *m_interpolator;  // +0x2c
};

#endif
