#ifndef UNK_REC28_0036DC68_H
#define UNK_REC28_0036DC68_H

#include "types.h"

// The object the record's owner is asked for a value through vtable slot 13 (name unknown).
struct Unk_Rec28_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
};

// Head of the object sub_main_00468F00 works on: a handle and two member words it hands out by address.
struct Unk_Rec28_Owner {
    s32 m_0;
    u32 m_4;
    u32 m_8;
};

// The 0x28-byte stack request sub_main_00468F00 hands to sub_main_0036DC68.
struct Unk_Rec28_Tail {
    u32 m_0;
    u32* m_4;
    u32* m_8;
    void Set(u32 align, u32* data, u32* size) {
        m_0 = align;
        m_4 = data;
        m_8 = size;
    }
};

struct Unk_Rec28_0036DC68 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    Unk_Rec28_Source* m_14;
    Unk_Rec28_Source* m_18;
    Unk_Rec28_Tail m_1c;
};

#endif
