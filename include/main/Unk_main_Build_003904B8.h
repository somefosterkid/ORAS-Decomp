// The setup of the DDF40 listener object (code.bin 0x003904B8): a view of the object with the typed members that
// this function creates, and the inline constructors of the two node pools (vtables 005DE46C and 005DE45C).
// Names are by address; layouts follow the accesses of the function.
#ifndef INCLUDE_UNK_MAIN_BUILD_003904B8_H
#define INCLUDE_UNK_MAIN_BUILD_003904B8_H

#include "types.h"
#include "Unk_main_0039DE78.h"
#include "proto/sub_00145334.h"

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
struct Unk_main_Build_003904B8_Src;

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

struct Unk_main_Build_003904B8_Tag {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
    Unk_main_Heap *m_0;
    u16 m_4;
};

struct Unk_main_Build_003904B8_Node {
    void *m_0;
    u32 m_4;
    s16 m_8;
    void *m_c;
    Unk_main_Build_003904B8_Node *m_10;
    Unk_main_Build_003904B8_Node *m_14;

    Unk_main_Build_003904B8_Node() {
        m_0 = 0;
        m_4 = 2;
        m_8 = -1;
        m_c = 0;
    }
};

struct Unk_main_Build_003904B8_Bits {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
    u32 m_0;
    u8 *m_4;
};

typedef void (*Unk_main_Build_003904B8_NodeFn)(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);

// the callbacks of a pool and their argument, handed on as one value
struct Unk_main_Build_003904B8_Funcs {
    Unk_main_Build_003904B8_NodeFn m_0;
    Unk_main_Build_003904B8_NodeFn m_4;
    Unk_main_Build_003904B8_NodeFn m_8;
    Unk_main_Build_003904B8_NodeFn m_c;
    Unk_main_Build_003904B8_NodeFn m_10;
    Unk_main_Build_003904B8_Tag *m_14;

    __forceinline Unk_main_Build_003904B8_Funcs(Unk_main_Build_003904B8_NodeFn f0, Unk_main_Build_003904B8_NodeFn f1,
                                                Unk_main_Build_003904B8_NodeFn f2, Unk_main_Build_003904B8_NodeFn f3,
                                                Unk_main_Build_003904B8_NodeFn f4, Unk_main_Build_003904B8_Tag *arg)
        : m_0(f0), m_4(f1), m_8(f2), m_c(f3), m_10(f4), m_14(arg) {}
};

extern "C" {
void *__aeabi_vec_ctor_nocookie_nodtor(void *base, void (*ctor)(void), u32 size, u32 count);
void sub_main_0038EAE4();
void sub_main_003A7FB4();
void sub_main_003A7F98();
Unk_main_Build_003904B8_Bits *sub_main_003A8064(Unk_main_Build_003904B8_Bits *bits, Unk_main_Heap *heap, u32 count);
void sub_main_003913BC(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_003917A0(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391F38(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391770(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00390278(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_0039102C(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391414(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391F0C(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_003913A4(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_0038FB78(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
}

#define UNK_BUILD_003904B8_POOL(NAME, CTOR, INIT)                                                                       \
    class NAME {                                                                                                  \
    public:                                                                                                       \
        static void *operator new(size_t size, Unk_main_Heap *heap) throw() {                                     \
            return sub_0012BB30(heap, size, heap->vf7(), 1);                                                      \
        }                                                                                                         \
        NAME(Unk_main_Heap *heap, u32 count, const Unk_main_Build_003904B8_Funcs &funcs)                        \
            : m_4(count), m_8(0), m_24(0), m_28(0), m_2c(funcs) {                                                 \
            if (!m_4) Unk_Halt_003904B8();                                                                           \
            if (!m_2c.m_0) Unk_Halt_003904B8();                                                                            \
            if (!m_2c.m_4) Unk_Halt_003904B8();                                                                            \
            if (!m_2c.m_8) Unk_Halt_003904B8();                                                                            \
            if (!m_2c.m_c) Unk_Halt_003904B8();                                                                            \
            if (!m_2c.m_10) Unk_Halt_003904B8();                                                                            \
            INIT(&m_c, m_2c.m_14);                                                                                           \
            m_2c.m_8(&m_c, m_2c.m_14);                                                                                     \
            m_c.m_10 = &m_c;                                                                                      \
            m_c.m_14 = &m_c;                                                                                      \
            u32 n = m_4;                                                                                          \
            void *nodes = AllocAtDefault(n * sizeof(Unk_main_Build_003904B8_Node), heap);                         \
            if (nodes) {                                                                                          \
                nodes = __aeabi_vec_ctor_nocookie_nodtor(nodes, CTOR, sizeof(Unk_main_Build_003904B8_Node), n);   \
            }                                                                                                     \
            m_24 = static_cast<Unk_main_Build_003904B8_Node *>(nodes);                                            \
            for (u32 i = 0; i < m_4; i++) {                                                                       \
                m_2c.m_0(&m_24[i], m_2c.m_14);                                                                             \
            }                                                                                                     \
            Unk_main_Build_003904B8_Bits *bits =                                                                  \
                static_cast<Unk_main_Build_003904B8_Bits *>(Unk_main_Build_003904B8_Bits::operator new(sizeof(Unk_main_Build_003904B8_Bits), heap));                             \
            if (bits) {                                                                                           \
                bits = sub_main_003A8064(bits, heap, m_4);                                                        \
            }                                                                                                     \
            m_28 = bits;                                                                                          \
        }                                                                                                         \
        virtual ~NAME();                                                                                          \
        u32 m_4;                                                                                                  \
        u32 m_8;                                                                                                  \
        Unk_main_Build_003904B8_Node m_c;                                                                         \
        Unk_main_Build_003904B8_Node *m_24;                                                                       \
        Unk_main_Build_003904B8_Bits *m_28;                                                                       \
        Unk_main_Build_003904B8_Funcs m_2c;                                                                       \
    }

UNK_BUILD_003904B8_POOL(Unk_main_vtable_005DE46C, sub_main_003A7FB4, sub_main_003913BC);
UNK_BUILD_003904B8_POOL(Unk_main_vtable_005DE45C, sub_main_003A7F98, sub_main_0039102C);

// the object allocated for each entry, built by sub_main_00382794
struct Unk_main_Build_003904B8_Item {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
    u8 m_0[0x1a];
    s16 m_1a;
    Unk_main_Build_003904B8 *m_1c;
};
// the 0x3c-byte objects, built by sub_main_0054E7F8
struct Unk_main_Build_003904B8_Obj {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
    u8 m_0[0x3c];
};

extern "C" {
Unk_main_Build_003904B8_Item *sub_main_00382794(Unk_main_Build_003904B8_Item *item, Unk_main_Build_003904B8_Src *src,
                                                const Unk_main_Build_003904B8_Rec *rec);
Unk_main_Build_003904B8_Obj *sub_main_0054E7F8(Unk_main_Build_003904B8_Obj *obj, Unk_main_Heap *heap, u32 count,
                                               Unk_main_Build_003904B8_Funcs funcs);
void sub_main_00391410(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_003917CC(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391F64(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_00391788(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
void sub_main_003902C0(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *arg);
}

struct Unk_main_Build_003904B8_Entry {
    Unk_main_Build_003904B8_Item *m_0;
    Unk_main_vtable_005DE46C *m_4;
    Unk_main_Build_003904B8_Obj *m_8;
    Unk_main_Build_003904B8_Obj *m_c;
    Unk_main_Build_003904B8_Obj *m_10;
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
