#ifndef DLLFIELD_FIELDSLOTSELECT_H
#define DLLFIELD_FIELDSLOTSELECT_H

#include "types.h"

// Small owner views used by the slot selection helper; names unknown, offsets are the game's.
struct FieldSlotSelectCtx
{
    u8 unk_00[0x13140];
    u8 m_13140;
};

struct FieldSlotSelectCtxPtr
{
    FieldSlotSelectCtx* m_ctx;
};

struct FieldSlotSelectOwner
{
    u8 unk_00[0x98];
    void* m_obj98;
    u8 unk_9c[0x64];
    FieldSlotSelectCtxPtr* m_ctxPtr;    // 0x100
    u8 unk_104[0xC];
    void* m_seq;                        // 0x110
};

#endif
