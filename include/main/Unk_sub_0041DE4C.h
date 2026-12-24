#ifndef G6_UNK_SUB_0041DE4C_H
#define G6_UNK_SUB_0041DE4C_H
#include "types.h"

struct Unk_sub_0041DE4C_Elem {
    u8 m_pad0[7];
    u8 m_7;
    u8 m_pad8[0x24];
};

class Unk_sub_0041DE4C_Obj {
public:
    virtual ~Unk_sub_0041DE4C_Obj();
    u8 m_4;
    u8 m_5;
    s8 m_6;
    u8 m_7;
    Unk_sub_0041DE4C_Elem *m_8;
    void *m_c;
    u8 m_pad10[0x18];
};

struct Unk_sub_0041DE4C_Node {
    Unk_sub_0041DE4C_Obj *m_0;
    Unk_sub_0041DE4C_Node *m_4;
    Unk_sub_0041DE4C_Node *m_8;
};

struct Unk_sub_0041DE4C_List {
    void *m_0;
    void *m_4;
    Unk_sub_0041DE4C_Node *m_8;
    Unk_sub_0041DE4C_Node *m_c;
};

struct Unk_sub_0041DE4C_Vec2 {
    f32 x;
    f32 y;
};
#endif
