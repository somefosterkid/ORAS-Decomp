#ifndef UNK_MAIN_0030E1FC_H
#define UNK_MAIN_0030E1FC_H
#include "types.h"
// A resource with six images and self-relative offsets, seen from 0x0030E1FC. Names unknown.
struct Unk_30E1FC_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size, s32 alignment);
};
struct Unk_30E1FC_Offset {
    s32 m_offset;
    void Set(const void *p) {
        if (p != 0) {
            m_offset = reinterpret_cast<const u8 *>(p) - reinterpret_cast<const u8 *>(this);
        } else {
            m_offset = 0;
        }
    }
};
struct Unk_30E1FC_Desc {
    s32 m_0;
    s32 m_4;
    u32 m_8;
    u32 m_c[6];
    u32 m_24;
    u8 m_28;
    u8 m_29;
};
struct Unk_30E1FC_Image {
    s32 m_0;
    s32 m_4;
    u32 m_8;
    Unk_30E1FC_Offset m_c;
    Unk_30E1FC_Allocator *m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
};
struct Unk_30E1FC_Res {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    s32 m_18;
    s32 m_1c;
    u32 m_20;
    u32 m_24;
    s32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    Unk_30E1FC_Offset m_38[6];
};
#endif
