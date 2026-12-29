#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_00013A74_CLASSES_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_00013A74_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSequence_00013A74.cpp; names are guesses
#include "types.h"

struct Answerer;
struct Question {
    Answerer* object;
    bool (Answerer::*ask)();
};

struct System {
    u8 pad_0[0x96];
    bool m_flag96;
    u8 pad_97[0x1F0 - 0x97];
    Question questions[10];
    u8 pad_268[0x2D1 - 0x268];
    bool m_flag2D1;
    u8 pad_2D2[0x2F4 - 0x2D2];
    bool m_flag2F4;
};

struct Row {
    u32 kind;
    u32 first;
    u32 last;
    const void* data;
    u32 condition;
};

struct Player_f_DllSequence_00013A74;
struct Node {
    void* next;
    void* previous;
};

class Command {
public:
    virtual ~Command();
    virtual void Prepare(void* work);
    virtual void Start();
    Node m_node;
    System* m_system;
    void* m_entries;
    Player_f_DllSequence_00013A74* m_player;
    const void* m_data;
    u32 m_first;
    u32 m_last;
    u32 m_condition;
    void Fill(Player_f_DllSequence_00013A74* player, const Row* row);
};

class Factory {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Command* Create(u32 kind);
};

struct Player_f_DllSequence_00013A74 {
    void* vtable;
    u8 pad_4[8];
    System* m_system;
    u8 pad_10[8];
    Factory* m_factory;
    u8 m_list[4];
    u8 m_end[4];
    u8 pad_24[8];
    u8 m_entries[4];
};


#endif
