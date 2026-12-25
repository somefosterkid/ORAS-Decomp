// A texture object (type mask 0x20000021) whose image resource is a self-relative pointer at +0x38: setup records the
// setter at +0x2c and either clears the image's video address or hands the image on (code.bin 0x00310110).
#ifndef UNK_TEXTURESETUP_00310110_H
#define UNK_TEXTURESETUP_00310110_H
#include "types.h"

struct Unk_TextureImage {
    u8 m_0[0x18];
    s32 m_Allocator;
    s32 m_Address;
};

struct Unk_TextureData {
    u32 m_TypeInfo;
    u8 m_4[0x28];
    void *m_Owner;
    u32 m_Flags;
    u32 m_34;
    s32 m_ImageOffset;
};

#endif
