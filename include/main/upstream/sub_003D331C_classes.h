#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003D331C_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003D331C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003D331C.cpp; names are guesses
#include "types.h"

// Names in this file are guesses.

class Unk_Heap;
class t_001094C4_sub_003D331C {  // gamesystem::GameEvent, known by its constructor
public:
    t_001094C4_sub_003D331C(Unk_Heap* heap);
    virtual ~t_001094C4_sub_003D331C();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};
class t_0050DFA0 : public t_001094C4_sub_003D331C {
public:
    t_0050DFA0(Unk_Heap* heap) : t_001094C4_sub_003D331C(heap), unk_18(0), unk_1C(0) {}
    virtual ~t_0050DFA0();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};
struct Unk_Manager;
struct Unk_Owner_sub_003D331C {
    u8 pad_0[0x18];
    Unk_Manager* events;
};
struct Unk_Field {
    u8 pad_0[0x60];
    Unk_Owner_sub_003D331C* owner;
};
struct Unk_Caller_sub_003D331C {
    u16 unk_0;
    u16 unk_2;
    Unk_Field* field;
};

#endif
