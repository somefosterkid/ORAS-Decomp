#ifndef NW_LYT_ANIMATIONRES_H
#define NW_LYT_ANIMATIONRES_H
// nw::lyt: the animation resource (pai1 block) and the evaluation of its curves; layout from the readers
// 0x003214C8 (panes) and 0x003217A4 (materials), names after NintendoWare Layout.
// Every offset is relative to the start of the record that holds it.

#include "types.h"

namespace nw {
namespace lyt {
namespace res {

template <class T>
inline const T *FromOffset(const void *base, u32 offset) {
    return reinterpret_cast<const T *>(static_cast<const u8 *>(base) + offset);
}

struct HermiteKey {
    f32 frame;
    f32 value;
    f32 slope;
};

struct StepKey {
    f32 frame;
    u16 value;
    u16 reserved;
};

// one curve: which element of the pane or material it drives, and its keys
struct AnimationTarget {
    u8 id;
    u8 target;
    u8 curveType;
    u8 reserved3;
    u16 keyNum;
    u16 reserved6;
    u32 keysOffset;
    template <class Key>
    const Key *GetKeys() const { return FromOffset<Key>(this, keysOffset); }
};

// the curves of one kind (a four-character code)
struct AnimationInfo {
    u32 kind;
    u8 num;
    u8 reserved[3];
    // behind it: the offsets of the num targets
    const u32 *GetTargetOffsets() const { return FromOffset<u32>(this, sizeof(AnimationInfo)); }
};

// everything that moves one pane or material
struct AnimationContent {
    char name[20];
    u8 num;
    u8 type;  // 1: material
    u8 reserved[2];
    // behind it: the offsets of the num infos
    const u32 *GetInfoOffsets() const { return FromOffset<u32>(this, sizeof(AnimationContent)); }
};

struct AnimationBlock {
    u32 kind;
    u32 size;
    u16 frameSize;
    u8 loop;
    u8 reserved;
    u16 fileNum;
    u16 contentNum;
    u32 contentOffsetsOffset;
    const AnimationContent *GetContent(u32 i) const {
        const u32 *offset = FromOffset<u32>(FromOffset<u32>(this, i * sizeof(u32)), contentOffsetsOffset);
        return FromOffset<AnimationContent>(this, *offset);
    }
};

enum AnimationKind {
    ANIMATION_KIND_PANE_SRT = 0x41504C43,          // "CLPA"
    ANIMATION_KIND_VISIBILITY = 0x49564C43,        // "CLVI"
    ANIMATION_KIND_VERTEX_COLOR = 0x43564C43,      // "CLVC"
    ANIMATION_KIND_MATERIAL_COLOR = 0x434D4C43,    // "CLMC"
    ANIMATION_KIND_TEXTURE_SRT = 0x53544C43,       // "CLTS"
    ANIMATION_KIND_TEXTURE_PATTERN = 0x50544C43    // "CLTP"
};

}  // namespace res

inline bool IsNear(f32 a, f32 b, f32 tolerance) {
    const f32 diff = a - b;
    return -tolerance < diff && diff < tolerance;
}

// The value a step curve has at the frame.
inline u16 GetStepCurveValue(f32 frame, const res::StepKey *keys, u32 keyNum) {
    if (keyNum == 1 || frame <= keys[0].frame) {
        return keys[0].value;
    }
    if (keys[keyNum - 1].frame <= frame) {
        return keys[keyNum - 1].value;
    }
    s32 left = 0;
    s32 right = keyNum - 1;
    while (left != right - 1 && left != right) {
        const s32 center = (left + right) / 2;
        const res::StepKey &key = keys[center];
        if (frame < key.frame) {
            right = center;
        } else {
            left = center;
        }
    }
    if (IsNear(frame, keys[right].frame, 0.001f)) {
        return keys[right].value;
    }
    return keys[left].value;
}

}  // namespace lyt
}  // namespace nw

#endif
