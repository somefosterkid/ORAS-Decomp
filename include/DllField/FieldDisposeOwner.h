#ifndef DLLFIELD_FIELDDISPOSEOWNER_H
#define DLLFIELD_FIELDDISPOSEOWNER_H

#include "types.h"

// Names unknown, only offsets are the game's.
struct FieldDisposeBuf {
    u8 unk_0[0x1C];
    void *m_buffer;   // +0x1C, freed with operator delete
};

struct FieldDisposeOwner {
    u8 unk_0[0x88];
    FieldDisposeBuf m_buf;   // +0x88
};

struct FieldDevInfo { u8 unk_0[0xC]; u32 m_0c; };
struct FieldDevice { u8 unk_0[0x164]; FieldDevInfo *m_info164; };
struct FieldDevPart { u8 unk_0[0x36C0]; void *m_36c0; };
struct FieldDevHolder { u8 unk_0[0x48]; FieldDevice *m_dev48; };

struct FieldDisposeSys {
    u8 unk_0[0xC];
    FieldDevHolder *m_holder0C;   // +0x0C
    u8 unk_10[0xC];
    FieldDisposeOwner *m_owner;   // +0x1C
};

#endif
