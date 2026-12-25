// DllBoxSearch: the search-condition menu the input handler at 0x000012A4 edits. Field names are ours.
#ifndef DLLBOXSEARCH_UNK_BOXSEARCHMENU_H
#define DLLBOXSEARCH_UNK_BOXSEARCHMENU_H
#include "types.h"
struct Unk_DllBoxSearch_Condition;

// the conditions being edited
struct Unk_BoxSearchCondition {
    s16 m_0;
    u16 m_2;
    s8 m_4;
    s8 m_5;
    s8 m_6;
    s8 m_7;
    s8 m_8;
    u8 m_9;   // one bit per mark
    s8 m_a;
    u8 m_b;
};

struct Unk_BoxSearchConditionRef {
    Unk_BoxSearchCondition *m_0;
};

struct Unk_BoxSearchConditionHandle {
    Unk_BoxSearchConditionRef *m_0;
    Unk_BoxSearchCondition *Get() const { return m_0->m_0; }
};

struct Unk_BoxSearchView {
    void *m_0;
    void *m_4;  // its layout
};

struct Unk_BoxSearchList;  // the list window (selection and close)

struct Unk_BoxSearchWork {
    Unk_BoxSearchView *m_0;         // +0x00
    u32 m_4;
    Unk_BoxSearchList *m_8;         // +0x08
    u32 m_c;
    f32 m_10;                       // +0x10
    s32 m_14;                       // +0x14
    u8 m_18[0x30];
    void *m_48;                     // +0x48
    u32 m_4c;
    u8 *m_50;                       // +0x50
    u32 m_54;
    u32 m_58;
    u16 *m_5c;                      // +0x5c
    u32 m_60;
    u8 m_64[0x6c];
    u8 m_d0;                        // +0xd0
    u8 m_d1;                        // +0xd1: the row being edited
    s8 m_d2;                        // +0xd2
    u8 m_d3;
    u8 m_d4;                        // +0xd4
    u8 m_d5[7];
    u8 m_dc;                        // +0xdc

    void ReleaseIds();
    void ReleaseFlags();
};

struct Unk_BoxSearchMenu {
    void *m_0;
    Unk_BoxSearchConditionHandle m_4;  // +0x04
    u8 m_8[0x20];
    Unk_BoxSearchWork *m_28;           // +0x28
};

extern s32 data_DllBoxSearch_00006424;

extern "C" {
s32 sub_DllBoxSearch_00000190(void *layout, int b, int c, int d);
s32 sub_DllBoxSearch_00000198(void *layout, u32 b, u32 c, u32 d);
s16 sub_DllBoxSearch_000001B0(void *table, s8 index);
s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);
void *sub_DllBoxSearch_00000208(void *layout, int b);
s32 sub_DllBoxSearch_00000270(void);
s32 sub_DllBoxSearch_000002E0(Unk_BoxSearchList *list, u8 *a, u8 *b);
s8 sub_DllBoxSearch_00000300(Unk_BoxSearchList *list);
void sub_DllBoxSearch_00000308(void *p);
void sub_DllBoxSearch_00000310(Unk_BoxSearchList *list);
void sub_DllBoxSearch_00000318(u32 mask, void *pane, const void *data);
void *sub_DllBoxSearch_00000320(Unk_BoxSearchList *list);
void sub_DllBoxSearch_00000328(void *layout, int a, int b, int c, int d);
s32 sub_DllBoxSearch_00002048(Unk_BoxSearchMenu *menu, s32 index);
void sub_DllBoxSearch_00002DC4(Unk_BoxSearchMenu *menu, int a);
void sub_DllBoxSearch_0000314C(Unk_BoxSearchView *view, const Unk_DllBoxSearch_Condition *cond);
}

__forceinline void Unk_BoxSearchWork::ReleaseIds() {
    if (m_5c != 0) {
        sub_DllBoxSearch_00000308(m_5c);
        m_5c = 0;
        m_60 = 0;
    }
}

__forceinline void Unk_BoxSearchWork::ReleaseFlags() {
    if (m_50 != 0) {
        sub_DllBoxSearch_00000308(m_50);
        m_50 = 0;
        m_54 = 0;
    }
}
#endif
