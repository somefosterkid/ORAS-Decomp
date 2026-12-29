#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003DCC34_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003DCC34_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003DCC34.cpp; names are guesses
#include "types.h"

struct Unk_Pair_sub_003DCC34 { u32 first; u32 second; };

struct Unk_LayoutSetup { const void* data; u32 count; };

struct Unk_Size { u16 width; u16 height; };

class t_00112090 {
public:
    void* m_vtable;
    void* m_heap;
    u32 unk_8;
};

struct Unk_Player_sub_003DCC34 { u8 pad_0[4]; u8 female; u8 pad_5[3]; void* name; };

struct Unk_MessageGame {
    u8 pad_0[0x14];
    void* m_graphics;
};

class t_0011EAF4 {
public:
    t_0011EAF4(const void* archive, u32 file, void* heap, u8 a, u32 b);
    u8 unk_0[0x28];
};

namespace field {
class GameOverMessage {
public:
    u32 vf2();
    u8 pad_0[0x1C];
    Unk_MessageGame* m_game;
    u32 m_step;
    void* m_heap;
    void* m_deviceHeap;
    void* m_screens;
    t_00112090* m_item;
    void* m_layouts;
    void* m_file;
    void* m_layout;
    void* m_resource;
    void* m_text;
    void* m_from;
    void* m_messages;
    void* m_words;
    Unk_Player_sub_003DCC34* m_player;
};

}

#endif
