// objects of DllField 0x00054308 (starts a message window from a script request); offsets from that function, names are guesses
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_MSGSTART_00054308_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_MSGSTART_00054308_H

#include "types.h"
#include "DllField/Unk_DllField_Sys48Item.h"
#include "DllField/Unk_sub_DllField_0001F670_Arg0.h"
#include "Unk_Rec80_DllField_00016BA0.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE400.h"
#include "main/Unk_sub_004E4254_Arg0.h"

struct Unk_main_Heap;
struct Unk_DllField_MsgWinSet;
struct Unk_DllField_MsgSrc_00054308;    // the text a window is opened on
struct Unk_DllField_MsgFont_00054308;   // the word at +0x0 of the window system

// which window, whose and how it looks
struct Unk_DllField_MsgSelect_00054308 {
    s32 window;  // low byte
    s32 actor;   // low half, -1 the target's own
    s32 style;   // low half
};

// the window's place: top left, size (both as whole numbers) and a scale
struct Unk_DllField_MsgPlace_00054308 {
    s32 x;
    s32 y;
    s32 z;
    s32 x2;
    s32 y2;
    s32 z2;
    f32 u;
    f32 v;
};

struct Unk_DllField_MsgRequest_00054308 {
    u32 m_0;
    s32 m_4;    // message number, -1 none
    Unk_DllField_MsgSelect_00054308 m_8;
    struct Unk_DllField_MsgPlace_00054308 m_14;
    s32 m_34;
    s32 m_38;
    s32 m_3C;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    u32 m_4C;   // window flags (sub_DllField_0007E504)
};

// the two words at +0x2C of the target, handed by value to sub_DllField_00000208
struct Unk_DllField_MsgPos_00054308 {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllField_MsgTarget_00054308 {
    u8 pad_0[0x10];
    s32 m_10;
    u8 pad_14[0x10];
    u8 m_24;    // +0x24: kind; sub_DllField_00002B58 takes the object from here
    u8 pad_25[7];
    Unk_DllField_MsgPos_00054308 m_2C;
    u8 pad_34[0x100];
    void *m_134;
    u8 pad_138[0x12];
    u8 m_14A;
};

struct Unk_DllField_MsgWork_00054308 {
    u8 pad_0[0x90];
    Unk_DllField_MsgTarget_00054308 *m_90;
};

struct Unk_DllField_MsgCmd_00054308 {
    u8 pad_0[0x44];
    Unk_DllField_MsgWork_00054308 *m_44;
};

struct Unk_DllField_MsgWorld_00054308 {
    u8 pad_0[0x168];
    Unk_sub_DllField_0001F670_Arg0 *m_168;
    u8 pad_16C[0x30];
    Unk_DllField_MsgWinSet *m_19C;
};

struct Unk_DllField_MsgSys_00054308 {
    u8 pad_0[0x48];
    Unk_DllField_MsgWorld_00054308 *m_48;
};

struct Unk_DllField_MsgVoice_00054308 {
    u32 m_0;
    Unk_DllField_MsgSrc_00054308 *m_4;
};

struct Unk_DllField_MsgScript_00054308 {
    Unk_DllField_MsgFont_00054308 *m_0;
    u8 pad_4[8];
    Unk_DllField_MsgSrc_00054308 *m_C;
    Unk_DllField_MsgSrc_00054308 *m_10;
    u8 pad_14[4];
    u32 m_18;   // flags
    u8 pad_1C[0x6C];
    Unk_DllField_MsgVoice_00054308 *m_88;
};

struct Unk_DllField_MsgContext_00054308 {
    u8 pad_0[0xC];
    Unk_DllField_MsgSys_00054308 *m_C;
    u8 pad_10[0xC];
    Unk_DllField_MsgScript_00054308 *m_1C;
};

extern "C" {
Unk_DllField_MsgContext_00054308 *sub_DllField_00001048();
Unk_main_Heap *sub_DllField_00000278(s32 id);
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
Unk_DllField_Sys48Item *sub_DllField_0008C078(Unk_DllField_MsgWorld_00054308 *world);
s32 sub_DllField_000022B8(Unk_DllField_Sys48Item *item, s32 actor);
s32 sub_DllField_00002B58(u8 *kind);
Unk_main_vtable_005DE400 *sub_DllField_00001220(void *mem, Unk_DllField_MsgSrc_00054308 *src, Unk_main_Heap *heap);
Unk_main_vtable_005DE400 *sub_DllField_00000208(void *mem, Unk_DllField_MsgPos_00054308 pos, Unk_main_Heap *heap, u32 a, u32 b);
Unk_main_vtable_005DE3BC *sub_DllField_00000290(void *mem, u32 capacity, Unk_main_Heap *heap);
void sub_DllField_000002B8(Unk_main_vtable_005DE400 *msg, s32 number, Unk_main_vtable_005DE3BC *text);
void sub_DllField_00001238(Unk_DllField_MsgFont_00054308 *font, Unk_main_vtable_005DE3BC *out, Unk_main_vtable_005DE3BC *in);
void sub_DllField_0007E504(Unk_Rec80_DllField_00016BA0 *rec, u8 window, u32 flags);
u16 sub_DllField_00002898(Unk_DllField_MsgTarget_00054308 *target, u32 key);
void sub_DllField_00002A30(Unk_DllField_MsgScript_00054308 *script, s32 a);
void sub_DllField_00037DEC(Unk_DllField_MsgWinSet *set, u32 actor);
u32 sub_DllField_0007FC1C(Unk_DllField_MsgWinSet *set, const Unk_Rec80_DllField_00016BA0 *rec);
}

// the 0x10 bytes this function keeps its message object in
struct Unk_DllField_MsgHolder_00054308 {
    u32 m_0;
    Unk_main_vtable_005DE400 *m_4;
    u32 m_8;
    u32 m_C;
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_MsgHolder_00054308() : m_0(0), m_4(0), m_8(0), m_C(0) {}
};

#endif
