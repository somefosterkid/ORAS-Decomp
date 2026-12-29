#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_0000096C_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_0000096C_H

// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_0000096C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllShinkaDemo_0000096C__DllShinkaDemo_0x0000096C.cpp
#include "types.h"
#include "Unk_SaveBlock.h"

// All type and field names in this file are guesses.
struct Unk_DllShinkaDemo_Pair {
    u32 m_first;
    u32 m_second;
};

struct Unk_DllShinkaDemo_DemoGame {
    Unk_SaveBlock* m_save;
};

struct Unk_DllShinkaDemo_DemoSystem {
    u8 pad_0[0x1C];
    Unk_DllShinkaDemo_DemoGame* m_game;
};

struct Unk_DllShinkaDemo_DemoParam {
    void* m_team;
    u32 m_index;
};

struct Unk_DllShinkaDemo_DemoSetup {
    u8 pad_0[0x14];
    Unk_DllShinkaDemo_DemoSystem* m_system;
};

struct Unk_DllShinkaDemo_DemoEffect {
    Unk_DllShinkaDemo_DemoEffect();
    u8 pad_0[0x20];
};

extern "C" {
extern const Unk_DllShinkaDemo_Pair data_DllShinkaDemo_00004000[];
u32 f_DllShinkaDemo_000001A8();
void f_DllShinkaDemo_000001B0(u32, u32, u32);
void* f_DllShinkaDemo_000001B8(u32);
void* f_DllShinkaDemo_000001C0(void*, u32, u32, u32, u32);
void f_DllShinkaDemo_000001C8();
void* f_DllShinkaDemo_000001D0(u32, void*);
void* f_DllShinkaDemo_000001D8(Unk_DllShinkaDemo_DemoSystem*);
void* f_DllShinkaDemo_000001E8(void*, u32);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllShinkaDemo_000001D0(size, heap);
}

// The heap class app::util::Heap: its constructor is code.bin 0x0036129C, called through the module's stub.
class t_DllShinkaDemo_000001E0 {
public:
    t_DllShinkaDemo_000001E0();

    u8 pad_0[0x18];
};

// Its constructor is code.bin 0x003AA8B4, called through the module's stub.
class t_DllShinkaDemo_000001F0 {
public:
    t_DllShinkaDemo_000001F0();

    u8 pad_0[0x20];
};

#endif
