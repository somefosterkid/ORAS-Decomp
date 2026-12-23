#ifndef MAIN_UNK_PSSPROFILEMESSAGECATEGORY_H
#define MAIN_UNK_PSSPROFILEMESSAGECATEGORY_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_DListOwner.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_DList.h"
// RTTI: app::pss::pss_profile::PssProfileCategory and PssProfileMessageCategory (vtable 0x005DCF34).
// Field names are guesses; only the offsets are the game's.
class Unk_PssProfileCategory {
public:
    Unk_PssProfileCategory(u32 pos, u32 height, s32 kind) {
        m_4 = pos;
        m_10 = height;
        m_c = kind;
        m_8 = 0;
        m_14 = 0;
        m_15 = 0;
        m_16 = 0;
        m_node.m_prev = 0;
        m_node.m_next = 0;
    }
    virtual ~Unk_PssProfileCategory() {}
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u32 m_4;
    s32 m_8;
    s32 m_c;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    Unk_DNode m_node;
};
class Unk_PssProfileMessageCategory : public Unk_PssProfileCategory {
public:
    Unk_PssProfileMessageCategory(u32 pos, u32 height, s32 kind, const wchar_t *text, Unk_main_Heap *heap, u8 a4, u8 a5);
    virtual ~Unk_PssProfileMessageCategory();
    Unk_main_vtable_005DE3BC *m_20;
    Unk_main_vtable_005DE3BC *m_24;
    Unk_main_Heap *m_28;
    u8 m_2c;
    u16 m_2e;
    u16 m_30;
    u16 m_32;
    u8 m_34;
};
struct Unk_PssProfileCategoryContext {
    u32 m_0;
    Unk_main_Heap *m_heap;
};
class Unk_PssProfileCategoryOwner {
public:
    u32 m_0;
    Unk_PssProfileCategoryContext *m_4;
    u8 unk_8[0x24];
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    Unk_DListHead *m_38;
};
#endif
