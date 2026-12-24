#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003864B8_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003864B8_ARG0_H
#include "types.h"

// Names are guesses; only the offsets and slots are the game's.
struct Unk_sub_main_003864B8_TypeInfo {
    const Unk_sub_main_003864B8_TypeInfo *m_parent;
};

struct Unk_sub_main_003864B8_Object {
    virtual void vf0();
    virtual void vf1();
    virtual const Unk_sub_main_003864B8_TypeInfo *GetTypeInfo() const;
};

struct Unk_sub_main_003864B8_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

struct Unk_sub_main_003864B8_Arg1 {
    u32 m_0;
    Unk_sub_main_003864B8_Heap *m_4;
};

// offsets in these records are relative to the field that holds them; 0 = none
struct Unk_sub_main_003864B8_Entry {
    s32 m_nameOffset;
    u8 m_4[0xc];
};

struct Unk_sub_main_003864B8_List {
    u8 m_0[0x28];
    Unk_sub_main_003864B8_Entry m_entries[1];
};

struct Unk_sub_main_003864B8_Data {
    u8 m_0[0x58];
    s32 m_listOffset;
};

struct Unk_sub_main_003864B8_Arg3 {
    u32 m_0;
    u32 m_4;
    u8 m_8[0x18];
    Unk_sub_main_003864B8_Data **m_20;
};

struct Unk_sub_main_003864B8_Arg0 {
    u8 m_0[0x8];
    u32 m_8;
    s32 m_c;
    u8 m_10[0x10];
    Unk_sub_main_003864B8_Object *m_20;
    u8 m_24[0x5c];
    u32 m_80;
    f32 m_84;
    f32 m_88;
    u8 m_8c;
    void *m_90;
    u32 m_94;
    u32 m_98;
    u32 m_9c;
    f32 m_a0;
};
#endif
