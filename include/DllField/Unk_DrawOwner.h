#ifndef INCLUDE_DLLFIELD_UNK_DRAWOWNER_H
#define INCLUDE_DLLFIELD_UNK_DRAWOWNER_H

#include "types.h"

// the owner a field::mmodel draw code works on (callee side lives in code.bin 004DC020 / 004DC968 / 004DC98C)
struct Unk_DrawOwner {
    u8 pad_0[0x8b4];
    void *m_8b4;

    u16 GetId() const;
    u8 GetFlag58() const;
    void *GetSlotMask(u32 mask) const;
};

#endif
