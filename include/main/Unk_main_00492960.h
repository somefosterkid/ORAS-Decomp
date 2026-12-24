#ifndef INCLUDE_MAIN_UNK_MAIN_00492960_H
#define INCLUDE_MAIN_UNK_MAIN_00492960_H

#include "types.h"

struct Unk_00492960_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_00492960_Elem {
    u8 m_pad0[0x18];
    Unk_00492960_Vec m_18;
    u8 m_pad24[0x2C];
};

struct Unk_00492960_Array {
    u32 m_0;
    Unk_00492960_Elem* m_4;
    u8 m_pad8[0x10];
    u8 m_18;          // count
};

struct Unk_00492960_Model {
    u8 m_pad0[0x5C];
    Unk_00492960_Array m_5C;
};

struct Unk_00492960_Node {
    u8 m_pad0[0xE0];
    Unk_00492960_Model* m_E0;
};

struct Unk_00492960_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool IsReady();             // +0x14
    u8 m_4;
    u8 m_pad5[0x937];
    Unk_00492960_Node* m_93C;
    u32 m_940;
};

// The same object layout with the node 0xAC further on (0x00496338).
struct Unk_00496338_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool IsReady();             // +0x14
    u8 m_4;
    u8 m_pad5[0x9E3];
    Unk_00492960_Node* m_9E8;
    u32 m_9EC;
};

#endif
