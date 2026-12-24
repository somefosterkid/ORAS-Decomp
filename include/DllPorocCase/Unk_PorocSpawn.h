#ifndef INCLUDE_DLLPOROCCASE_UNK_POROCSPAWN_H
#define INCLUDE_DLLPOROCCASE_UNK_POROCSPAWN_H
#include <stddef.h>
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"

struct Unk_PorocHeap;
struct Unk_PorocModel;

extern "C" void *sub_DllPorocCase_00000A94(u32 size, Unk_PorocHeap *heap);

__forceinline void *operator new[](size_t size, Unk_PorocHeap *heap) throw() {
    return sub_DllPorocCase_00000A94(size, heap);
}

// 0x20-byte item; the list link is its second base at +0x18
class Unk_PorocSpawnItem : public Unk_PorocItem_Base, public Unk_PorocLink {
public:
    Unk_PorocSpawnItem();
    ~Unk_PorocSpawnItem();
};

struct Unk_PorocSpawnOwner {
    u8 unk_0[4];
    Unk_PorocHeap *m_4;
};

struct Unk_PorocSpawnName;

struct Unk_PorocSpawnEntry {
    const Unk_PorocSpawnName *m_0;
    u8 unk_4[0x14];
};

struct Unk_PorocSpawnPane {
    u8 unk_0[0xb7];
    u8 m_b7;
};

struct Unk_PorocSpawnPos {
    s16 x;
    s16 y;
};

struct Unk_PorocSpawnList {
    u8 unk_0[4];
    Unk_PorocLink m_4;
};

// layout of the case object as this function uses it
struct Unk_PorocSpawnCase {
    u8 unk_0[0x78];
    Unk_PorocSpawnOwner *m_78;
    Unk_PorocModel *m_7c;
    u8 unk_80[4];
    Unk_PorocSpawnEntry *m_84;
    u32 m_88;
    u8 unk_8C[0xc];
    s32 m_98;
    s32 m_9c;
    s32 m_a0;
    s32 m_a4;
    s16 m_a8;
    s16 m_aa;
    u8 unk_AC[0x30];
    s16 m_dc;
    u8 unk_DE[4];
    u16 m_e2;
    u8 unk_E4[0x38];
    u8 m_11c;
    u8 unk_11D[7];
    Unk_PorocSpawnList m_124;
    void *m_130;
    Unk_PorocSpawnItem *m_134;
};

#endif
