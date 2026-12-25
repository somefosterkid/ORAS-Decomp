// shared layout: what a member of Unk_DllKawaigariArrange_struct_00000648_34 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_34_10_H
#define INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_34_10_H

#include "types.h"

class Unk_DllKawaigariArrange_struct_00000648_34_10_18 {
public:
    virtual ~Unk_DllKawaigariArrange_struct_00000648_34_10_18();
};

extern "C" void sub_DllKawaigariArrange_000002D8(u32 p);     // frees the block of m_0

struct Unk_DllKawaigariArrange_struct_00000648_34_10 {
    u32 m_0;  // +0x0, sharedmint: other game functions
    u8 pad_4[0xc];
    void *m_10;  // +0x10, sharedmint: other game functions
    void *m_14;  // +0x14, sharedmint: other game functions
    Unk_DllKawaigariArrange_struct_00000648_34_10_18 *m_18;

    ~Unk_DllKawaigariArrange_struct_00000648_34_10() { sub_DllKawaigariArrange_000002D8(m_0); }
};

#endif
