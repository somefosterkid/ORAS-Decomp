#ifndef MAIN_NW_GFX_RESTABLES_G6T8199_H
#define MAIN_NW_GFX_RESTABLES_G6T8199_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

// The resource whose two tables 0x0031126C sets up and 0x00311510 releases. Names are guesses.
namespace nw { namespace gfx {
struct ResTableItem {
    u32 m_TypeInfo;
};
struct ResTableGroup {
    u8 m_0[0xc];
    s32 m_ItemsCount;       // +0x0c
    s32 m_ItemsOffset;      // +0x10
    ResPtr<ResTableItem> *Items() { return ResOffsetRef<ResPtr<ResTableItem> >(&m_ItemsOffset).m_Data; }
};
struct ResTables {
    u8 m_0[0x2c];
    s32 m_GroupsCount;      // +0x2c
    s32 m_GroupsOffset;     // +0x30
    u8 m_34[4];
    s32 m_BuffersCount;     // +0x38
    s32 m_BuffersOffset;    // +0x3c
    ResRef<ResTableGroup> GroupRef(s32 i) { return ResOffsetRef<ResPtr<ResTableGroup> >(&m_GroupsOffset).m_Data[i].Ref(); }
    ResRef<ResTableItem> BufferRef(s32 i) { return ResOffsetRef<ResPtr<ResTableItem> >(&m_BuffersOffset).m_Data[i].Ref(); }
};
// a texture resource: a reference (type 0x20000004) points at the real one
struct ResTextureHead {
    u32 m_TypeInfo;
    u8 m_4[0x18];
    s32 m_TargetOffset;     // +0x1c
    ResRef<ResTextureHead> TargetRef() { return ResOffsetRef<ResTextureHead>(&m_TargetOffset); }
};
struct ResTextureOwner {
    u8 m_0[8];
    s32 m_TextureOffset;    // +0x08
    ResRef<ResTextureHead> TextureRef() { return ResOffsetRef<ResTextureHead>(&m_TextureOffset); }
};
} }

#endif
