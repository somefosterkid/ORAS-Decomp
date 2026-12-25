// The setup of the DDF40 listener object (code.bin 0x003904B8): a view of the object with the typed members that
// this function creates, and the inline constructors of the two node pools (vtables 005DE46C and 005DE45C).
// Names are by address; layouts follow the accesses of the function.
#ifndef INCLUDE_UNK_MAIN_BUILD_003904B8_H
#define INCLUDE_UNK_MAIN_BUILD_003904B8_H

#include "types.h"
#include "Unk_main_0039DE78.h"
#include "proto/sub_00145334.h"
#include "Unk_main_vtable_005DDC90.h"

extern "C" s32 data_005A55FC[];

// the assertion's endless halt loop
static __forceinline void Unk_Halt_003904B8() {
    for (;;) {
        if (data_006173F0.m_6c) {
            data_006173F0.m_6c(data_005A55FC);
        }
    }
}

struct Unk_main_Build_003904B8;
// what sub_main_00382794 takes besides the record
typedef nw::os::IAllocator Unk_main_Build_003904B8_Src;

// the 100-byte record read for each entry
struct Unk_main_Build_003904B8_Rec {
    u32 m_0[4];
    u32 m_10[4];
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30[4];
    u8 m_40;
    u32 m_44;
    u32 m_48;
    u8 m_4c;
    u32 m_50;
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;

    Unk_main_Build_003904B8_Rec() {
        m_0[0] = 0xc0;
        m_0[1] = 0xc0;
        m_0[2] = 0xc0;
        m_0[3] = 0xc0;
        m_10[0] = 8;
        m_10[1] = 8;
        m_10[2] = 8;
        m_10[3] = 8;
        m_20 = 4;
        m_24 = 4;
        m_28 = 4;
        m_2c = 0x40;
        m_30[0] = 0x40;
        m_30[1] = 0x40;
        m_30[2] = 0x40;
        m_30[3] = 0x40;
        m_40 = 1;
        m_44 = 4;
        m_48 = 0x200;
        m_4c = 1;
        m_50 = 1000;
        m_54 = 1000;
        m_58 = 0;
        m_5c = 1;
        m_60 = 8;
    }
};

// the creation parameters
struct Unk_main_Build_003904B8_Desc {
    u8 m_0[0x30];
    s32 m_30;
    Unk_main_Build_003904B8_Rec *m_34;
    u32 m_38;
};

// what a pool hands to the callbacks of its nodes: the heap and the number of bits per node
struct Unk_main_Build_003904B8_Tag {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        u32 n = size;   // the size stays in a register across the alignment call
        int align = heap->vf7();
        return sub_0012BB30(heap, n, align, 1);
    }
    Unk_main_Heap *m_0;
    s16 m_4;
};

// a bit array: the bit count and the bytes it owns
struct Unk_main_Build_003904B8_Bits {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        u32 n = size;   // the size stays in a register across the alignment call
        int align = heap->vf7();
        return sub_0012BB30(heap, n, align, 1);
    }
    ~Unk_main_Build_003904B8_Bits() { ::operator delete(m_4); }
    u32 m_0;
    u8 *m_4;

    bool IsUsed(u32 i) const { return i < m_0 && ((m_4[i >> 3] >> (i & 7)) & 1); }
    void Use(u32 i) {
        if (i < m_0) {
            m_4[i >> 3] |= 1 << (i & 7);
        }
    }
};

// a pool node: key, state (2 = unused) and the owner's bit array
struct Unk_main_Build_003904B8_Node {
    u32 m_0;
    u32 m_4;
    s16 m_8;
    Unk_main_Build_003904B8_Bits *m_c;
    Unk_main_Build_003904B8_Node *m_prev;
    Unk_main_Build_003904B8_Node *m_next;

    Unk_main_Build_003904B8_Node() {   // the state is written first (0x003904B8)
        m_4 = 2;
        m_0 = 0;
        m_8 = -1;
        m_c = 0;
    }
};

// the node without bits (the pool of vtable 005DE47C)
struct Unk_main_Build_003904B8_Node10 {
    u32 m_0;
    u32 m_4;
    Unk_main_Build_003904B8_Node10 *m_prev;
    Unk_main_Build_003904B8_Node10 *m_next;

    Unk_main_Build_003904B8_Node10() {
        m_4 = 2;
        m_0 = 0;
    }
};

// the callbacks of a pool over nodes of type Node, and their argument
template <class Node>
struct Unk_main_Build_003904B8_Funcs {
    typedef void (*Fn)(Node *node, Unk_main_Build_003904B8_Tag *arg);
    typedef s32 (*CompareFn)(const Node *node, u32 key);
    typedef void (*CopyFn)(Node *to, const Node *from);
    Fn m_Init;
    Fn m_Finalize;
    Fn m_Clear;
    CompareFn m_Compare;
    CopyFn m_Copy;
    Unk_main_Build_003904B8_Tag *m_Arg;

    __forceinline Unk_main_Build_003904B8_Funcs(Fn init, Fn finalize, Fn clear, CompareFn compare, CopyFn copy,
                                                Unk_main_Build_003904B8_Tag *arg)
        : m_Init(init), m_Finalize(finalize), m_Clear(clear), m_Compare(compare), m_Copy(copy), m_Arg(arg) {}
};

extern "C" {
void *__aeabi_vec_ctor_nocookie_nodtor(void *base, void (*ctor)(void), u32 size, u32 count);
void sub_main_0038EAE4();
void sub_main_003A7FB4();
void sub_main_003A7F98();
void sub_main_003A7FD0();
Unk_main_Build_003904B8_Bits *sub_main_003A8064(Unk_main_Build_003904B8_Bits *bits, Unk_main_Heap *heap, u32 count);
void sub_main_003913BC(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_003917A0(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391F38(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
s32 sub_main_00391770(const Unk_main_Build_003904B8_Node *node, u32 key);
void sub_main_00390278(Unk_main_Build_003904B8_Node *to, const Unk_main_Build_003904B8_Node *from);
void sub_main_0039102C(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391414(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391F0C(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
s32 sub_main_003913A4(const Unk_main_Build_003904B8_Node *node, u32 key);
void sub_main_0038FB78(Unk_main_Build_003904B8_Node *to, const Unk_main_Build_003904B8_Node *from);
void sub_main_00391410(Unk_main_Build_003904B8_Node10 *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_003917CC(Unk_main_Build_003904B8_Node10 *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391F64(Unk_main_Build_003904B8_Node10 *node, Unk_main_Build_003904B8_Tag *arg);
s32 sub_main_00391788(const Unk_main_Build_003904B8_Node10 *node, u32 key);
void sub_main_003902C0(Unk_main_Build_003904B8_Node10 *to, const Unk_main_Build_003904B8_Node10 *from);
}

// a pool of nodes: a list head, the node array, one use bit per node and the callbacks. The three pools share this
// text; each has its own vtable (named by address) and node type.
#define UNK_POOL_003904B8(NAME, NODE, NODES, BITS, FUNCS)                                                             \
    class NAME {                                                                                                      \
    public:                                                                                                           \
        typedef Unk_main_Build_003904B8_Funcs<NODE> Funcs;                                                            \
        static void *operator new(size_t size, Unk_main_Heap *heap) throw() {                                         \
            u32 n = size;                                                                                             \
            int align = heap->vf7();                                                                                  \
            return sub_0012BB30(heap, n, align, 1);                                                                   \
        }                                                                                                             \
        NAME(Unk_main_Heap *heap, u32 count, Funcs::Fn init, Funcs::Fn finalize, Funcs::Fn clear, Funcs::CompareFn compare,\
             Funcs::CopyFn copy, Unk_main_Build_003904B8_Tag *arg);                                                   \
        virtual ~NAME();                                                                                              \
        u32 m_4;                                                                                                      \
        u32 m_8;                                                                                                      \
        NODE m_c;                                                                                                     \
        NODE *NODES;                                                                                                  \
        Unk_main_Build_003904B8_Bits *BITS;                                                                           \
        Funcs FUNCS;                                                                                                  \
    }

UNK_POOL_003904B8(Unk_main_vtable_005DE46C, Unk_main_Build_003904B8_Node, m_24, m_28, m_2c);
UNK_POOL_003904B8(Unk_main_vtable_005DE45C, Unk_main_Build_003904B8_Node, m_24, m_28, m_2c);
UNK_POOL_003904B8(Unk_main_vtable_005DE47C, Unk_main_Build_003904B8_Node10, m_1c, m_20, m_24);   // its constructor is 0x0054E7F8

// takes the first unused node of the pool, clears it and appends it to the used list; NULL when all are used (0x0054E70C)
extern "C" Unk_main_Build_003904B8_Node10 *sub_main_0054E70C(Unk_main_vtable_005DE47C *pool);

// the out-of-line constructor of the third pool
extern "C" Unk_main_vtable_005DE47C *sub_main_0054E7F8(
    Unk_main_vtable_005DE47C *pool, Unk_main_Heap *heap, u32 count, Unk_main_vtable_005DE47C::Funcs::Fn init,
    Unk_main_vtable_005DE47C::Funcs::Fn finalize, Unk_main_vtable_005DE47C::Funcs::Fn clear,
    Unk_main_vtable_005DE47C::Funcs::CompareFn compare, Unk_main_vtable_005DE47C::Funcs::CopyFn copy,
    Unk_main_Build_003904B8_Tag *arg);

// the object allocated for each entry, built by sub_main_00382794
typedef Unk_main_vtable_005DDC90 Unk_main_Build_003904B8_Item;
extern "C" {
Unk_main_Build_003904B8_Item *sub_main_00382794(Unk_main_Build_003904B8_Item *item, Unk_main_Build_003904B8_Src *src,
                                                const Unk_main_Build_003904B8_Rec *rec);
}

struct Unk_main_Build_003904B8_Entry {
    Unk_main_Build_003904B8_Item *m_0;
    Unk_main_vtable_005DE46C *m_4;
    Unk_main_vtable_005DE47C *m_8;
    Unk_main_vtable_005DE47C *m_c;
    Unk_main_vtable_005DE47C *m_10;
    Unk_main_vtable_005DE46C *m_14;
    Unk_main_vtable_005DE45C *m_18;
    s32 m_1c;
};

struct Unk_main_Build_003904B8 {
    u8 m_0[0x1e];
    s16 m_1e;
    u8 m_20[4];
    Unk_main_Build_003904B8_Entry *m_24;
    Unk_main_Build_003904B8_Tag *m_28;
    Unk_main_Build_003904B8_Tag *m_2c;
};

#endif
