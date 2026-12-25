#ifndef INCLUDE_UNK_MAIN_SOUND00330E18_H
#define INCLUDE_UNK_MAIN_SOUND00330E18_H
#include "types.h"
#include "Unk_DList.h"
// A playing sound: the list owner that plays it is kept at +0x10 and +0x18.
struct Unk_main_Sound00330E18 {
    virtual void Slot0();
    virtual void Slot4();
    virtual void Slot8();
    virtual void SlotC();
    virtual void Slot10();
    u8 pad_4[0xc];
    void *m_10;
    u8 pad_14[0x4];
    void *m_18;
    u8 pad_1c[0x34];
    s32 m_50;
    u8 pad_54[0x45];
    u8 m_99;
    u8 pad_9a[0x62];
    Unk_DNode m_fc;
    Unk_DNode m_104;

    // setters whose one instruction the linker put in place of the bl
    void Set10(void * v);
    void Set18(void * v);
};
#endif
