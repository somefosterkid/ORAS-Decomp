#ifndef MAIN_UNK_SUB_MAIN_0047FB18_H
#define MAIN_UNK_SUB_MAIN_0047FB18_H
#include "types.h"
#include "main/Unk_ScreenQuad.h"
struct Unk_main_Heap;

// three words passed by value and kept at +0x18: m_4 the height, m_8 the width of the turned texture (0x0047FCE4)
struct Unk_Triple_0047FB18 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

// the record built on the stack and handed to sub_main_0014C804 and sub_main_003711FC
struct Unk_ImageDesc_0047FB18 {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    f32 m_3c;
    f32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
};

// links of the cells of the shared texture, as NintendoWare's LinkList: a count and the bare end node
struct Unk_AtlasNode_0047FCE4 {
    Unk_AtlasNode_0047FCE4 *m_next;
    Unk_AtlasNode_0047FCE4 *m_prev;
};

struct Unk_sub_004CF388_Arg0;

// where one cell lies in the texture; the texture is stored turned by 90 degrees (0x0047FCE4)
struct Unk_AtlasRect_0047FCE4 {
    u32 m_0;
    s32 m_x;      // +0x04
    s32 m_y;      // +0x08
    s32 m_width;  // +0x0c
    u32 m_10;
    Unk_sub_004CF388_Arg0 *m_key;  // +0x14, what 0x004CF388 compares
    u8 unk_18[0x14];
};

struct Unk_AtlasCell_0047FCE4 : Unk_AtlasRect_0047FCE4, Unk_AtlasNode_0047FCE4 {
};

// iterator of the list (compared by value)
class Unk_AtlasIter_0047FCE4 {
public:
    explicit Unk_AtlasIter_0047FCE4(Unk_AtlasNode_0047FCE4 *node) : m_node(node) {}
    Unk_AtlasIter_0047FCE4 &operator++() { m_node = m_node->m_next; return *this; }
    Unk_AtlasCell_0047FCE4 &operator*() const { return static_cast<Unk_AtlasCell_0047FCE4 &>(*m_node); }
    Unk_AtlasCell_0047FCE4 *operator->() const { return &**this; }
    friend bool operator==(Unk_AtlasIter_0047FCE4 a, Unk_AtlasIter_0047FCE4 b) { return a.m_node == b.m_node; }
    friend bool operator!=(Unk_AtlasIter_0047FCE4 a, Unk_AtlasIter_0047FCE4 b) { return !(a == b); }
private:
    Unk_AtlasNode_0047FCE4 *m_node;
};

struct Unk_AtlasList_0047FCE4 {
    u32 m_count;
    Unk_AtlasNode_0047FCE4 m_end;
    Unk_AtlasIter_0047FCE4 GetBeginIter() { return Unk_AtlasIter_0047FCE4(m_end.m_next); }
    Unk_AtlasIter_0047FCE4 GetEndIter() { return Unk_AtlasIter_0047FCE4(&m_end); }
};

struct Unk_sub_main_0047FB18_Arg0 {
    u32 m_0;
    Unk_main_Heap *m_4;
    void *m_8;
    Unk_AtlasList_0047FCE4 m_c;
    Unk_Triple_0047FB18 m_18;
    Unk_QuadImage *m_24;
    u32 m_28;  // cleared by 00480054
};
#endif
