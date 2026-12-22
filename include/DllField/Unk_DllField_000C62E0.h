#ifndef UNK_DLLFIELD_000C62E0_H
#define UNK_DLLFIELD_000C62E0_H

#include "types.h"

// g6t1186: types seen from DllField:0x000C62E0. Names unknown.
class Unk_DllField_Heap;
typedef Unk_DllField_Heap Unk_DllField_C62E0_Heap;   // g6t1191: the heap of 000001F8
struct Unk_DllField_C62E0_Res;
// handle returned and passed by value (one pointer)
struct Unk_DllField_C62E0_Node {
    void *m_p;
};
struct Unk_DllField_C62E0_Src;

struct Unk_DllField_C62E0_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllField_C62E0_Env {
    u32 m_0;
    Unk_DllField_C62E0_Heap *m_4;
    u32 m_8;
};

struct Unk_DllField_C62E0_Rec {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

class Unk_DllField_C62E0_Table {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08(s32 idx, Unk_DllField_C62E0_Rec *rec, s32 a);
};

struct Unk_DllField_C62E0_Entry {
    u8 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllField_C62E0_Self {
    u32 m_0;
    Unk_DllField_C62E0_Env *m_4;
    u32 m_8[55];
    Unk_DllField_C62E0_Res *m_E4;
    Unk_DllField_C62E0_Src *m_E8;
    u32 m_EC;
    Unk_DllField_C62E0_Table *m_F0;
    u32 m_F4[70];
    Unk_DllField_C62E0_Entry m_20C[6];
};

extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_C62E0_Heap *heap);
extern "C" u32 sub_DllField_000004F0(Unk_DllField_C62E0_Res *res);
extern "C" Unk_DllField_C62E0_Table *sub_DllField_000056B0(void *mem, Unk_DllField_C62E0_Heap *heap, u32 a, s32 n, u32 b, s32 c);
extern "C" Unk_DllField_C62E0_Node sub_DllField_00000B30(Unk_DllField_C62E0_Src *src, s32 idx);
extern "C" u16 sub_DllField_00000B40(Unk_DllField_C62E0_Node node);
extern "C" u8 sub_DllField_00002480(Unk_DllField_C62E0_Node node);
extern "C" u8 sub_DllField_00001038(Unk_DllField_C62E0_Node node);
extern "C" u8 sub_DllField_00000B38(Unk_DllField_C62E0_Node node, s32 n);
extern const u32 data_DllField_000FA530[];

#endif
