// The pools' constructor and node callbacks as the setup 0x003904B8 sees them: one text for the three pools. The
// callbacks are inline in the original (the two sets for nodes with bits are the same code twice); their
// out-of-line copies are matched in src/main at the addresses of their names.
#ifndef INCLUDE_UNK_MAIN_BUILDPOOL_003904B8_H
#define INCLUDE_UNK_MAIN_BUILDPOOL_003904B8_H

#include "main/Unk_main_Build_003904B8.h"
#include "proto/sub_main_0015EBE0.h"

extern "C" void *sub_main_00300CDC(void *to, const void *from, u32 size);

// new (heap) Bits(heap, count), its constructor being the function 0x003A8064
static __forceinline Unk_main_Build_003904B8_Bits *NewBits_003904B8(Unk_main_Heap *const &heap, const u32 &count) {
    void *bits = Unk_main_Build_003904B8_Bits::operator new(sizeof(Unk_main_Build_003904B8_Bits), heap);
    if (bits) {
        bits = sub_main_003A8064(static_cast<Unk_main_Build_003904B8_Bits *>(bits), heap, count);
    }
    return static_cast<Unk_main_Build_003904B8_Bits *>(bits);
}

#define UNK_POOL_CALLBACKS_003904B8(INIT, FINALIZE, CLEAR, COMPARE, COPY)                                             \
    extern "C" inline void INIT(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg) {               \
        void *bits = Unk_main_Build_003904B8_Bits::operator new(sizeof(Unk_main_Build_003904B8_Bits), arg->m_0);      \
        if (bits) {                                                                                                   \
            bits = sub_main_003A8064(static_cast<Unk_main_Build_003904B8_Bits *>(bits), arg->m_0, arg->m_4);          \
        }                                                                                                             \
        node->m_c = static_cast<Unk_main_Build_003904B8_Bits *>(bits);                                                \
    }                                                                                                                 \
    extern "C" inline void FINALIZE(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *) {              \
        delete node->m_c;                                                                                             \
    }                                                                                                                 \
    extern "C" inline void CLEAR(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *) {                 \
        node->m_0 = 0;                                                                                                \
        node->m_4 = 2;                                                                                                \
        node->m_8 = -1;                                                                                               \
        sub_main_0015EBE0(node->m_c->m_4, (node->m_c->m_0 + 7) >> 3);                                                 \
    }                                                                                                                 \
    extern "C" inline s32 COMPARE(const Unk_main_Build_003904B8_Node *node, u32 key) {                                \
        return node->m_0 == key ? 0 : (node->m_0 > key ? 1 : -1);                                                     \
    }                                                                                                                 \
    extern "C" inline void COPY(Unk_main_Build_003904B8_Node *to, const Unk_main_Build_003904B8_Node *from) {         \
        to->m_0 = from->m_0;                                                                                          \
        to->m_4 = from->m_4;                                                                                          \
        to->m_8 = from->m_8;                                                                                          \
        if (from->m_c->m_0 == to->m_c->m_0) {                                                                         \
            sub_main_00300CDC(to->m_c->m_4, from->m_c->m_4, (to->m_c->m_0 + 7) >> 3);                                 \
        }                                                                                                             \
    }

UNK_POOL_CALLBACKS_003904B8(sub_main_003913BC, sub_main_003917A0, sub_main_00391F38, sub_main_00391770, sub_main_00390278)
UNK_POOL_CALLBACKS_003904B8(sub_main_0039102C, sub_main_00391414, sub_main_00391F0C, sub_main_003913A4, sub_main_0038FB78)

extern "C" inline void sub_main_00391410(Unk_main_Build_003904B8_Node10 *, Unk_main_Build_003904B8_Tag *) {}
extern "C" inline void sub_main_003917CC(Unk_main_Build_003904B8_Node10 *, Unk_main_Build_003904B8_Tag *) {}
extern "C" inline void sub_main_00391F64(Unk_main_Build_003904B8_Node10 *node, Unk_main_Build_003904B8_Tag *) {
    node->m_0 = 0;
    node->m_4 = 2;
}
extern "C" inline s32 sub_main_00391788(const Unk_main_Build_003904B8_Node10 *node, u32 key) {
    return node->m_0 == key ? 0 : (node->m_0 > key ? 1 : -1);
}
extern "C" inline void sub_main_003902C0(Unk_main_Build_003904B8_Node10 *to, const Unk_main_Build_003904B8_Node10 *from) {
    to->m_0 = from->m_0;
    to->m_4 = from->m_4;
}

#define UNK_POOL_CTOR_003904B8(NAME, NODE, NODE_CTOR, NODES, BITS, FUNCS)                                             \
    NAME::NAME(Unk_main_Heap *heap, u32 count, Funcs::Fn init, Funcs::Fn finalize, Funcs::Fn clear, Funcs::CompareFn compare,\
             Funcs::CopyFn copy, Unk_main_Build_003904B8_Tag *arg)                                                    \
        : m_4(count), m_8(0), NODES(0), BITS(0), FUNCS(init, finalize, clear, compare, copy, arg) {                   \
        if (!m_4) Unk_Halt_003904B8();                                                                                \
        if (!init) Unk_Halt_003904B8();                                                                               \
        if (!finalize) Unk_Halt_003904B8();                                                                           \
        if (!clear) Unk_Halt_003904B8();                                                                              \
        if (!compare) Unk_Halt_003904B8();                                                                            \
        if (!copy) Unk_Halt_003904B8();                                                                               \
        init(&m_c, arg);                                                                                              \
        FUNCS.m_Clear(&m_c, FUNCS.m_Arg);                                                                             \
        m_c.m_prev = &m_c;                                                                                            \
        m_c.m_next = &m_c;                                                                                            \
        u32 n = m_4;                                                                                                  \
        void *nodes = AllocAtDefault(n * sizeof(NODE), heap);                                                         \
        if (nodes) {                                                                                                  \
            nodes = __aeabi_vec_ctor_nocookie_nodtor(nodes, NODE_CTOR, sizeof(NODE), n);                              \
        }                                                                                                             \
        NODES = static_cast<NODE *>(nodes);                                                                           \
        for (u32 i = 0; i < m_4; i++) {                                                                               \
            FUNCS.m_Init(&NODES[i], FUNCS.m_Arg);                                                                     \
        }                                                                                                             \
        BITS = NewBits_003904B8(heap, m_4);                                                                           \
    }

__forceinline UNK_POOL_CTOR_003904B8(Unk_main_vtable_005DE46C, Unk_main_Build_003904B8_Node, sub_main_003A7FB4, m_24, m_28, m_2c)
__forceinline UNK_POOL_CTOR_003904B8(Unk_main_vtable_005DE45C, Unk_main_Build_003904B8_Node, sub_main_003A7F98, m_24, m_28, m_2c)

#endif
