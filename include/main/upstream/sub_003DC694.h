#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003DC694_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003DC694_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003DC694.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_003DC694__0x003DC694.cpp
#include "types.h"

// Steps of the field's events that open the field and fly to a place.
// The classes' names are the game's (RTTI); every other name is a guess.

class Unk_Heap;
void* sub_001235A8(u32 size, Unk_Heap* heap);  // operator new on a heap

inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}

// gamesystem::GameEvent, under the address of its constructor
class t_001094C4_sub_003DC694 {
public:
    t_001094C4_sub_003DC694(Unk_Heap* heap);
    virtual ~t_001094C4_sub_003DC694();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4(void* work) = 0;
    virtual void Unk_v5() = 0;

    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};

struct Unk_EventManager;
struct Unk_FieldCall;
struct Unk_main_FieldMap {
    u8 unk_0[0x30];
    u8 unk_30;
};
struct Unk_main_Save {
    u8 unk_0[0x74];
    u32 unk_74;
};
struct Unk_main_Data {
    u8 unk_0[0x24];
    void* unk_24;
};
struct Unk_main_FieldWork {
    u8 unk_0[0x14];
    void* player;
    Unk_EventManager* events;
    Unk_main_Data* data;
    u8 unk_20[0x28];
    void* field;
    Unk_main_Save* save;
};

#endif
