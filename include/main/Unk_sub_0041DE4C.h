#ifndef G6_UNK_SUB_0041DE4C_H
#define G6_UNK_SUB_0041DE4C_H
#include "types.h"
#include "main/Unk_main_EntryList_0041D98C.h"
class Unk_main_vtable_005E1014;

class Unk_sub_0041DE4C_Obj : public Unk_main_EntryList_0041D98C {
public:
    virtual ~Unk_sub_0041DE4C_Obj();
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
    Unk_main_vtable_005E1014 *m_4;
    Unk_sub_0041DE4C_Node *m_8;
    Unk_sub_0041DE4C_Node *m_c;
};

struct Unk_sub_0041DE4C_Vec2 {
    f32 x;
    f32 y;
};
#endif
