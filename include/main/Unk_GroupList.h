#ifndef MAIN_UNK_GROUPLIST_H
#define MAIN_UNK_GROUPLIST_H

#include "types.h"

// A counted array of fixed-stride entries; names are guesses, only the offsets are the game's.
class Unk_GroupList_Source {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual u32 vf23();
    virtual void vf24(); virtual void vf25();
    virtual void* vf26(u32 key);
};

struct Unk_GroupList_Entry {
    u8 unk_0[0x30];
    u8 m_object30[0x90];
    void* m_objectC0;
    u8 unk_C4[0x58];
    u8 m_key11C;
};

class Unk_GroupList {
public:
    void sub_003BEE70(Unk_GroupList_Source* source);

    u8 unk_0[0x40];
    Unk_GroupList_Entry* m_entries40;
    u8 unk_44[4];
    u8 m_count48;
    u8 unk_49[3];
    u16 m_stride4C;
};

void sub_004D0054(void* object, void* arg);

#endif
