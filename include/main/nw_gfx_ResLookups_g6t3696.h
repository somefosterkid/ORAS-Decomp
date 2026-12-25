// owners of self-relative lookups whose missing result is an empty handle (nw::gfx::ResRef, g6t3696). Class and member
// names are guesses, the offsets are the game's.
#ifndef NW_GFX_RESLOOKUPS_G6T3696_H
#define NW_GFX_RESLOOKUPS_G6T3696_H
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

// the value of a dictionary's entry, 0 without a dictionary (code.bin 0x004C4178, 0x004CE868, 0x004CB1EC, 0x00313158)
template <typename T> inline T *ResDicValue(ResDicData *dic, s32 index) {
    if (dic == 0) {
        return 0;
    }
    return dic->ValueRef<T>(index).m_Data;
}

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

// code.bin 0x004CE868: an animation resource with a dictionary at +0x80, and the entry it finds
struct ResMemberAnim {
    u8 m_Pad00[0x18];
    s32 m_18;
};
struct ResAnimOwner {
    u8 m_Pad00[0x80];
    ResPtr<ResDicData> m_MembersDic;         // +0x80
};
struct AnimHolder {
    u8 m_Pad00[0x20];
    ResAnimOwner **m_Anim;                   // +0x20
};

// code.bin 0x004CB1EC: a material's user data entry and the value byte taken from it
struct MaterialUserData {
    u8 m_Pad00[8];
    s32 m_Count;                             // +0x08
};
struct MaterialUserDataSlot {
    u8 m_Pad00[4];
    u8 m_Count;                              // +0x04, 0xfe without an entry
    const MaterialUserData *m_Entry;         // +0x08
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
