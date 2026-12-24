#ifndef INCLUDE_MAIN_UNK_MAIN_SCROLLLIST_003423E0_H
#define INCLUDE_MAIN_UNK_MAIN_SCROLLLIST_003423E0_H

#include "types.h"
#include "Vec3.h"

struct Unk_main_LytHolder;
struct Unk_main_ProfileTab;

// the object at +0xC of the list view; only the pane owner at +0x10 is read here
struct Unk_main_ScrollContext_003423E0 {
    u8 m_0[0x10];
    void *m_10;
};

// link of the intrusive item list
struct Unk_main_ScrollNode_003423E0 {
    Unk_main_ScrollNode_003423E0 *m_next;
    Unk_main_ScrollNode_003423E0 *m_prev;
};

class Unk_main_ScrollItemBase_003423E0 {
public:
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Show(Unk_main_ScrollContext_003423E0 *context, u32 screen, const Unk_main_ProfileTab *tab);
    virtual void Hide(Unk_main_ScrollContext_003423E0 *context, u32 screen);
    virtual void Draw(Unk_main_ScrollContext_003423E0 *context, u32 screen, Vec3 *pos);

    s16 m_x;
    s16 m_y;
    u32 m_slot;
    u8 m_C[9];
    u8 m_shown;
    u8 m_16[2];
};

class Unk_main_ScrollItem_003423E0 : public Unk_main_ScrollItemBase_003423E0, public Unk_main_ScrollNode_003423E0 {
};

struct Unk_main_ScrollItems_003423E0 {
    u32 m_0;
    Unk_main_ScrollNode_003423E0 m_head;
};

struct Unk_main_ScrollView_003423E0 {
    u8 m_0[8];
    Unk_main_LytHolder *m_8;
    Unk_main_ScrollContext_003423E0 *m_c;
    u8 m_10[8];
    u32 m_18;
    s16 m_scroll;
    u8 m_1E[8];
    u8 m_used[5];
    u8 m_2B[0xD];
    Unk_main_ScrollItems_003423E0 *m_items;
};

#endif
