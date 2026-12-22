#ifndef DLLFIELD_UNK_DLLFIELD_MISC7_H
#define DLLFIELD_UNK_DLLFIELD_MISC7_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
#include "DllField/FieldHeap.h"

class Unk_DllField_Obj7 {
public:
    virtual ~Unk_DllField_Obj7();
};

struct Unk_DllField_Cell7 {
    s32 m_00;
    Unk_DllField_Obj7* m_04;
    Unk_DllField_Obj7* m_08;
    void* m_0c;
};

struct Unk_DllField_Entry7 {
    u8 m_flag;
    u8 m_unk01[3];
    void* m_ptr;
    u16 m_08;
    u16 m_0a;
};

struct Unk_DllField_Pair7 {
    void* m_00;
    void* m_04;
};

struct Unk_DllField_Src7 {
    u8 m_unk00[0x34];
    s32 m_34;
};

struct Unk_DllField_Ctx7 {
    u8 m_unk00[0x90];
    void* m_90;
};

struct Unk_DllField_Table7 {
    u16 m_00;
    u16 m_2;
    Unk_DllField_Pair7* m_04;
    Unk_DllField_Entry7 m_entries[6];
    s32 m_50;
    Unk_DllField_Heap* m_54;
    u32 m_58;
    u32 m_5c;

    void f_DllField_0001B6FC(Unk_DllField_Heap* heap, u32 v, u32 w, Unk_DllField_Src7* src, Unk_DllField_Ctx7* ctx);
    void f_DllField_0001B870();
};

struct Unk_DllField_Node7 {
    u8 m_unk00[4];
    void* m_04;
    u8 m_unk08[0x18];
    s32 m_20;
};

struct Unk_DllField_Owner7 {
    u8 m_unk00[4];
    Unk_DllField_Node7* m_04;
};

struct Unk_DllField_Rec22 {
    u8 m_type;
    u8 m_unk01[5];
    u16 m_06;
    u8 m_unk08[6];
    u16 m_0e;
    u8 m_unk10[0x12];
};

#endif
