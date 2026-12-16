#ifndef UNK_POOLTREE_H
#define UNK_POOLTREE_H

#include "types.h"

// A tree node whose payload sits after the two links; released nodes go onto the pool's free list
// (threaded through m_right).
template <class T>
struct Unk_PoolNode {
    u32 m_unk0;
    u32 m_unk4;
    Unk_PoolNode* m_left;
    Unk_PoolNode* m_right;
    T m_value;
};

template <class T>
struct Unk_Pool {
    u32 m_unk0;
    Unk_PoolNode<T>* m_free;
};

// Payloads (names by shape only)
struct Unk_PolyValue {
    virtual void vf0();
};

struct Unk_TailValue {
    u32 m_unk0;
    u32 m_tail;
};

struct Unk_ResValue {
    u32 m_unk0;
    u32 m_unk4;
    u32 m_res;
};

void sub_0056E45C(u32* tail);
#include "proto/sub_00160F18.h"
void sub_0018627C(Unk_ResValue* v);

#endif
