#ifndef UNK_RESBINDSLOT_0030F800_H
#define UNK_RESBINDSLOT_0030F800_H
#include "types.h"
#include "Unk_ResRefBind.h"

// A resource that names another one of a resource file and caches the object it found (code.bin 0x0030F800,
// 0x0030FB78); names are guesses.
struct Unk_ResSlotTarget_0030F800 {
    u32 m_TypeInfo;                  // +0x00: bit 31 = the kind wanted
};

struct Unk_ResBindSlot_0030F800 {
    u8 unk_00[0xc];
    s32 m_TargetOffset;              // +0x0c: self-relative, 0 = not bound yet
};

Unk_ResBindResult sub_0030FB78(Unk_ResBindSlot_0030F800 *slot, Unk_ResRefFile *file);

#endif
