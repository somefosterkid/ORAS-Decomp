#ifndef MAIN_UNK_00362F5C_H
#define MAIN_UNK_00362F5C_H

#include "types.h"
#include "gfl/grp/RenderTargetController.h"
#include "main/Unk_main_LytSetUp.h"
#include "Unk_main_vtable_005DD42C.h"
#include "Unk_main_LytUtil.h"
#include "nw/lyt/Pane.h"
#include "main/Layout.h"

// Names are guesses: only the offsets are the game's.
struct Unk_00362F5C_Ent {
    u32 m_00[3];
    s32 m_0c;
    u32 m_10;
};

// One layout to create (0x18 bytes, the table sub_0036183C walks).
struct Unk_00362F5C_LytData {
    u32 m_0;         // +0x00 index into Unk_00362F5C::m_0c
    u32 m_4;         // +0x04
    const u32* m_8;  // +0x08
    u32 m_c;         // +0x0c
    u32 m_10;        // +0x10
    s8 m_14;         // +0x14, handed to sub_00371F38
    u8 m_15;         // +0x15 screen: entry of data_005F40EC
    u8 m_16;         // +0x16
};

// A created layout and the two bytes of its Unk_00362F5C_LytData.
struct Unk_00362F5C_Lyt {
    gfl::grp::RenderTargetController* m_0;
    u8 m_4;  // screen
    u8 m_5;
};

// The record of a text pane whose cursor is wanted: only the pane index at +0x4 is read (sub_00361C28).
struct Unk_00362F5C_PaneRef {
    u32 m_0;
    u32 m_4;
};

struct Unk_00362F5C {
    u8 m_00[8];
    void* m_08;               // +0x08 the layout system
    u32* m_0c;                // +0x0c ids of the loaded resources
    u8 m_10[4];
    void* m_14;               // +0x14, +0x18: the two objects handed to every layout (SetDisplayBuffers)
    void* m_18;
    Unk_00362F5C_Lyt* m_1c;   // +0x1c
    u32 m_20;                 // +0x20 entries of m_1c
    u8 m_24[4];
    u32 m_28;                        // +0x28 and +0x30: taken last by the views made from this one (code.bin:0x00341E78)
    u8 m_2c[4];
    u32 m_30;
    u8 m_34[4];
    Unk_main_vtable_005DD42C* m_38;  // +0x38 app::tool::MsgCursor
    u32 m_3c;                        // the object is 0x40 bytes (its allocation in code.bin:0x0033D7D8)

    u32 Get30() const;  // removed getter of m_30 (src/main/removed/Unk_00362F5C.cpp)
    void SetLayoutSystem(void* sys);  // removed setter of m_08

    void sub_0036183C(Unk_main_Heap* heap, Unk_main_Heap* heap2, const Unk_00362F5C_LytData* tbl, u32 start, u32 n,
                      u32 a5, u32 a6);
    void sub_00361C28(void* a1, u32 screen, u32 lyt, const Unk_00362F5C_PaneRef* ref, const Unk_main_LytUtil_Res* res,
                      bool a6);
    void sub_00362F5C(Unk_00362F5C_Ent* ents, u32 n);
    void sub_00362740(void* a1, u32 a2, const u32* tbl, const Unk_main_LytUtil_Res* res, u32 a5);
};

extern "C" void sub_003666D4(u32 a, u32 b, u32 c);
nw::lyt::Layout* sub_004C8C24(gfl::grp::RenderTargetController* lyt);
nw::lyt::Pane* sub_004C9138(gfl::grp::RenderTargetController* lyt, u32 pane);
#include "proto/sub_0011F074.h"
// create a layout: with two heaps of the caller, or with the layout system's own
gfl::grp::RenderTargetController* sub_003720D0(void* sys, Unk_main_Heap* heap, Unk_main_Heap* heap2, u32 resId, u32 a4,
                                               const u32* a5, u32 a6, u32 a7, const Unk_main_LytSetUp* setUp, u32 a9,
                                               u32 a10, u32 a11);
gfl::grp::RenderTargetController* sub_0011DB6C(void* sys, u32 resId, u32 a2, const u32* a3, u32 a4, u32 a5,
                                               const Unk_main_LytSetUp* setUp, u32 a7, u32 a8, u32 a9);
void sub_00372204(void* a, u32 b, u32 c, u32 d);

#endif
