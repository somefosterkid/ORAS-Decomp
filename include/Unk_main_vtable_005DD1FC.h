// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD1FC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD1FC_H

#include "types.h"


// module code.bin; vtable of 2 slots
// RTTI: ...::Interpolation
// one key of an Interpolation (0x1C bytes); its constructor (code.bin 0x001C17A4) copies a default key
class Unk_InterpolationKey {
public:
    Unk_InterpolationKey();
    s32 m_0;
    f32 m_4[6];
};

class Unk_main_vtable_005DD1FC {
public:
    Unk_main_vtable_005DD1FC() {
        m_90 = 0;
        for (int i = 0; i < 5; i++) {
            m_keys[i].m_0 = -1;
        }
    }
    virtual ~Unk_main_vtable_005DD1FC();  // slots 0,1

    Unk_InterpolationKey m_keys[5];
    u8 m_90;
};

// 32-bit layout: at least 0x94 bytes
#endif
