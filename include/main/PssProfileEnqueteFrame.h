#ifndef MAIN_PSSPROFILEENQUETEFRAME_H
#define MAIN_PSSPROFILEENQUETEFRAME_H
#include "types.h"
#include "Unk_DListOwner.h"
#include "Unk_DList.h"

extern "C" u8 *sub_main_001235A8(u32 size, void *heap);

// RTTI: PssProfileEnqueteFrame, vtable code.bin:0x005DCEAC
class PssProfileEnqueteFrame {
public:
    static void *operator new(unsigned int size, void *heap) throw() { return sub_main_001235A8(size, heap); }
    PssProfileEnqueteFrame(u32 pos, u32 id, u32 height, bool selected, u8 index)
        : m_pos(pos), m_8(0), m_id(id), m_height(height), m_selected(selected), m_15(0), m_index(index)
    {
        m_node.m_prev = 0;
        m_node.m_next = 0;
    }
    virtual ~PssProfileEnqueteFrame();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    u32 m_pos;
    u32 m_8;
    u32 m_id;
    u32 m_height;
    bool m_selected;
    u8 m_15;
    u8 m_index;
    Unk_DNode m_node;
};

struct Unk_main_EnqueteHeapOwner {
    u8 unk_0[4];
    void *m_heap;
};

struct Unk_main_EnqueteCell {
    u32 m_height;
    u32 m_margin;
};

// the object sub_main_00343AD8 fills with frames; the name is a guess
struct Unk_main_EnqueteList {
    u8 unk_0[4];
    Unk_main_EnqueteHeapOwner *m_4;
    u8 unk_8[0x1c];
    u16 m_24;
    u16 m_26;
    u8 unk_28[9];
    u8 m_31;
    u8 unk_32[7];
    u8 m_39;
    u8 m_3a;
    u8 unk_3b;
    u32 m_3c;
    Unk_main_EnqueteCell m_cell;
    u8 unk_48[4];
    Unk_DListHead *m_frames;
};

struct Unk_main_EnqueteRecord {
    u8 unk_0[4];
};

struct Unk_main_EnqueteGameData {
    u8 unk_0[0x16ac0];
    Unk_main_EnqueteRecord m_record;
};

struct Unk_main_EnqueteContext {
    Unk_main_EnqueteGameData *m_gameData;
};

struct Unk_main_EnqueteGlobalView {
    u8 unk_0[0x1c];
    Unk_main_EnqueteContext *m_context;
};
#endif
