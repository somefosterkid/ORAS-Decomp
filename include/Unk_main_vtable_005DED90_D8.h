// shared layout: what a member of Unk_main_vtable_005DED90 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED90_D8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED90_D8_H

#include "types.h"
#include "HeapNew.h"

// array form of the heap new (code.bin 0x00123574)
void *operator new[](size_t size, Unk_main_Heap *heap);

// a node of the model the items animate (stride Motion::m_4c in the table at Motion::m_40)
struct Unk_main_vtable_005DED90_Node {
    u8 pad_0[0xB4];
    Unk_main_vtable_005DED90_Node *m_b4;  // +0xb4: parent node
};

// an element of the D8 object's table
struct Unk_main_vtable_005DED90_D8_Item {
    u8 pad_0[0xC];
    Unk_main_vtable_005DED90_Node *m_c;  // +0xc: the node it drives
    u8 *m_10;  // +0x10
    ~Unk_main_vtable_005DED90_D8_Item() { delete m_10; }
};

struct Unk_main_vtable_005DED90_D8 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    Unk_main_vtable_005DED90_D8_Item **m_10;  // +0x10: m_20 entries
    u8 pad_14[0x4];
    f32 m_18;
    u8 pad_1C[0x4];
    u8 m_20;
    u8 m_21;
    s8 m_22;
    u8 m_23;
    // inlined in code.bin 0x003C2514; out of line at 0x003C4DE8 for the array form
    Unk_main_vtable_005DED90_D8()
    {
        m_c = 0;
        m_18 = 0.0f;
        m_23 = 0;
    }
    void Create(int num, Unk_main_Heap *heap)
    {
        m_20 = num;
        m_10 = num ? new (heap) Unk_main_vtable_005DED90_D8_Item *[num] : 0;
    }
    void Set(int i, Unk_main_vtable_005DED90_D8_Item *item) { m_10[i] = item; }
    Unk_main_vtable_005DED90_D8_Item *Get(int i) const { return m_10 ? m_10[i] : 0; }
    // g6t1343: inlined in code.bin 0x003C45A0
    ~Unk_main_vtable_005DED90_D8()
    {
        for (int i = 0; i < m_20; i++) {
            delete m_10[i];
        }
        delete[] m_10;
    }
};

#endif
