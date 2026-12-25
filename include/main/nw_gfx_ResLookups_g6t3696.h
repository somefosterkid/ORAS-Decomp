// owners of self-relative lookups whose missing result is an empty handle (nw::gfx::ResRef, g6t3696). Class and member
// names are guesses, the offsets are the game's.
#ifndef NW_GFX_RESLOOKUPS_G6T3696_H
#define NW_GFX_RESLOOKUPS_G6T3696_H
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

// code.bin 0x00311804: a pointer and a word that is cleared before the target is visited
struct ResTargetHolder {
    u8 m_Pad00[8];
    ResPtr<ResSceneObjectData> m_Target;     // +0x08
    u8 m_Pad0C[0x20];
    u32 m_2C;
};

// code.bin 0x0030F640, 0x004C4178: a resource with one dictionary
struct ResDicOwner {
    u8 m_Pad00[0x18];
    s32 m_Count;                             // +0x18
    ResPtr<ResDicData> m_Dic;                // +0x1c
};

// code.bin 0x00311B34: the skeleton of a skeletal model
struct ResSkeletonOwner {
    u8 m_Pad00[0xc4];
    ResPtr<ResSceneObjectData> m_Skeleton;   // +0xc4
};

// code.bin 0x00313158: visibility of a mesh, by its node's entry
struct MeshNodeVisibility {
    void *m_Data;
    u8 m_Visible;                            // +0x04
};
struct ResVisibleMesh {
    u8 m_Pad00[0x24];
    u8 m_IsVisible;                          // +0x24
    s16 m_NodeIndex;                         // +0x26
};
struct ModelVisibilities {
    u8 m_Pad00[8];
    ResModelData *m_Resource;                // +0x08
    u8 m_Pad0C[0x17c - 0xc];
    MeshNodeVisibility *m_Begin;             // +0x17c
    MeshNodeVisibility *m_End;
};

} }
#endif
