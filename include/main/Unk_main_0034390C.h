#ifndef UNK_MAIN_0034390C_H
#define UNK_MAIN_0034390C_H
#include <stddef.h>
#include "types.h"
#include "Unk_DListOwner.h"
#include "Unk_DList.h"

struct Unk_main_0034390C_Heap;

extern "C" void *sub_main_001235A8(u32 size, Unk_main_0034390C_Heap *heap);

// the block at +0x16AC0 of the game data; contents unknown
struct Unk_main_0034390C_Block {
    u8 unk_0[4];
};
struct Unk_main_0034390C_GameData {
    u8 unk_0[0x16ac0];
    Unk_main_0034390C_Block m_16ac0;
};
struct Unk_main_0034390C_GameDataRef {
    Unk_main_0034390C_GameData *m_0;
};
struct Unk_main_0034390C_Game {
    u8 unk_0[0x1c];
    Unk_main_0034390C_GameDataRef *m_1c;
};

struct Unk_main_0034390C_Pos {
    s16 x;
    s16 y;
    Unk_main_0034390C_Pos(s16 px, s16 py) : x(px), y(py) {}
};

// one list entry, vtable code.bin:0x005DCEAC
class Unk_main_0034390C_Item {
public:
    Unk_main_0034390C_Item(const Unk_main_0034390C_Pos &pos, u32 res, u32 height, bool selected, u8 id)
        : m_pos(pos), m_8(0), m_res(res), m_height(height), m_selected(selected), m_15(0), m_id(id)
    {
        m_node.m_prev = 0;
        m_node.m_next = 0;
    }
    static void *operator new(size_t size, Unk_main_0034390C_Heap *heap) throw() { return sub_main_001235A8(size, heap); }

    virtual ~Unk_main_0034390C_Item();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);

    Unk_main_0034390C_Pos m_pos;
    u32 m_8;
    u32 m_res;
    u32 m_height;
    bool m_selected;
    u8 m_15;
    u8 m_id;
    Unk_DNode m_node;
};

struct Unk_main_0034390C_Parent {
    u8 unk_0[4];
    Unk_main_0034390C_Heap *m_4;
};

struct Unk_main_0034390C_Self {
    u8 unk_0[4];
    Unk_main_0034390C_Parent *m_4;
    u8 unk_8[0x1c];
    s16 m_24;
    s16 m_26;
    u8 unk_28[9];
    u8 m_31;
    u8 unk_32[7];
    u8 m_39;
    u8 unk_3a[2];
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u8 unk_48[4];
    Unk_DListHead *m_4c;
};

#endif
