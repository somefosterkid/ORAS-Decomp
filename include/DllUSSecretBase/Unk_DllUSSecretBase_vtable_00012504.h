#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012504_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012504_H

#include "types.h"
#include "Unk_Deletable.h"

#include "proto/sub_003AA244.h"

// Names are guesses; the offsets are the game's.
struct Unk_DllUSSecretBase_vtable_00012504_Slot {
    void *m_buf0;  // freed with sub_003AA244
    void *m_buf1;  // freed with sub_003AA244
    Unk_Deletable *m_obj0;
    Unk_Deletable *m_obj1;
};

// module DllUSSecretBase; vtable of 2 slots (D1, D0)
class Unk_DllUSSecretBase_vtable_00012504 {
public:
    virtual ~Unk_DllUSSecretBase_vtable_00012504();
    u32 m_4;  // +0x4
    Unk_DllUSSecretBase_vtable_00012504_Slot m_slots[27];  // +0x8
};

#endif
