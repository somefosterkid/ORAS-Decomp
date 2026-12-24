#ifndef MAIN_UNK_MAIN_PROFILECATEGORYADD_003425FC_H
#define MAIN_UNK_MAIN_PROFILECATEGORYADD_003425FC_H
#include "types.h"
#include "HeapNew.h"

// Member names are guesses; offsets are the game's.
struct Unk_main_ProfileCategoryNode {
    Unk_main_ProfileCategoryNode() : m_prev(0), m_next(0) {}
    Unk_main_ProfileCategoryNode *m_prev;
    Unk_main_ProfileCategoryNode *m_next;
};

struct Unk_main_ProfileCategoryList {
    u32 m_count;
    Unk_main_ProfileCategoryNode m_head;
};

struct Unk_main_ProfileCategoryHeapRef {
    u32 m_0;
    Unk_main_Heap *m_heap;
};

struct Unk_main_ProfileCategoryOwner {
    u32 m_0;
    Unk_main_ProfileCategoryHeapRef *m_4;
    u8 unk_8[0x24];
    s32 m_2c;
    u32 m_30;
    u32 m_34;
    Unk_main_ProfileCategoryList *m_38;
};

struct Unk_main_ProfileCategoryArgs {
    Unk_main_ProfileCategoryArgs(s32 a, s32 b, s32 c) : m_0(a), m_4(b), m_8(c) {}
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

// RTTI: ...::PssProfileCategory
class Unk_main_vtable_005DCE84_003425FC {
public:
    Unk_main_vtable_005DCE84_003425FC(u32 pos, f32 value, u32 height)
        : m_4(pos), m_8(0), m_c(value), m_10(height), m_14(0), m_15(0), m_16(0) {}
    virtual ~Unk_main_vtable_005DCE84_003425FC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6(u32 a1, u32 a2, u32 a3);
    virtual void vf7();
    u32 m_4;
    u32 m_8;
    f32 m_c;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    Unk_main_ProfileCategoryNode m_node;
};

class Unk_main_vtable_005DCF5C_003425FC : public Unk_main_vtable_005DCE84_003425FC {
public:
    Unk_main_vtable_005DCF5C_003425FC(u32 pos, f32 value, u32 height, s32 a, s32 b, s32 c)
        : Unk_main_vtable_005DCE84_003425FC(pos, value, height), m_args(a, b, c) {}
    virtual ~Unk_main_vtable_005DCF5C_003425FC();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf7();
    Unk_main_ProfileCategoryArgs m_args;
};
#endif
