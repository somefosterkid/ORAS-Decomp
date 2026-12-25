// game event of 0x60 bytes made by DllField 00059810; first vtable slot at code.bin 005DF2CC
#ifndef UNK_MAIN_VTABLE_005DF2CC_H
#define UNK_MAIN_VTABLE_005DF2CC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

#ifndef __ARMCC_VERSION
#define __forceinline inline
#endif

class Unk_main_vtable_005DF2CC : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DF2CC(void *heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_main_vtable_005DF2CC();
    u32 m_18;
    u8 unk_1c[0x44];
};

#endif
