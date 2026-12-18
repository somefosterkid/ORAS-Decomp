#ifndef UNK_MAIN_VTABLE_005E1C5C_H
#define UNK_MAIN_VTABLE_005E1C5C_H
#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"

void sub_004A55D4(void *obj);

// an owned polymorphic object: only the virtual destructor (slots 0,1) is known
class Unk_main_005E1C5C_Owned {
public:
    virtual ~Unk_main_005E1C5C_Owned();
};

// one of the 14 slots at +0x2c (0x16c bytes): heap blocks (freed by code.bin 0x00139DA4) and owned objects
struct Unk_main_005E1C5C_Slot {
    void *m_0;
    Unk_main_005E1C5C_Owned *m_4;
    void *m_8[4];
    Unk_main_005E1C5C_Owned *m_18[4];
    void *m_28[8];
    Unk_main_005E1C5C_Owned *m_48[8];
    Unk_main_005E1C5C_Owned *m_68[8];
    s16 m_88[8];
    s16 m_98[8];
    void *m_A8[8];
    Unk_main_005E1C5C_Owned *m_C8[8];
    Unk_main_005E1C5C_Owned *m_E8[8];
    void *m_108[8];
    Unk_main_005E1C5C_Owned *m_128[8];
    Unk_main_005E1C5C_Owned *m_148[8];
    s16 m_168;
    u8 pad_16A[2];
};

// Names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E1C5C : Unk_main_vtable_005E1BF4 {
    virtual ~Unk_main_vtable_005E1C5C();
    u8 unk_4[0x28];
    Unk_main_005E1C5C_Slot m_2C[14];   // torn down by code.bin 0x004A0BD8
    s32 m_1414;
    u8 unk_1418[0x21cc - 0x1418];  // typeinfer: object size from the allocation sites
};

#endif
