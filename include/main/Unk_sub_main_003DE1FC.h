#ifndef UNK_SUB_MAIN_003DE1FC_H
#define UNK_SUB_MAIN_003DE1FC_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DE400.h"
#include "main/Unk_sub_001159A0_Arg0.h"
#include "DllField/Unk_DllField_PokeSpec.h"

// The objects of code.bin 0x003DE1FC (a game event that picks the opponents of a battle and builds their Pokemon).
// Names are guesses; offsets are the game's.

// the event's heap: slot +0x34 returns the allocator the temporary objects take
struct Unk_main_AllocHeap : public Unk_main_Heap {
    virtual void* GetAllocator();
};

// the string buffer the messages are read into
struct Unk_StrBuf_00139A34;

// one of the 0x24-byte records of the opponent table
struct Unk_OpponentEntry_003DE1FC {
    u8 m_0;       // +0x0: message id of the name
    u8 m_1;       // +0x1
    u32 m_4;      // +0x4
    u8 m_8;       // +0x8: rank
    u8 m_9;       // +0x9: bit per category
    u8 m_a;       // +0xa: kind (0..3)
    u16 m_c;      // +0xc: species
    u16 m_e[4];   // +0xe: moves
    u8 m_16[2];
    u8 m_18[5];   // +0x18
    u32 m_20;     // +0x20
};

struct Unk_OpponentTable_003DE1FC {
    u32 m_0[5];
    Unk_OpponentEntry_003DE1FC* m_14;  // +0x14: 0x45 records
};

// the settings of the event
struct Unk_EventConfig_003DE1FC {
    u8 m_0;
    u8 m_1;
    u8 m_2;  // category
    u8 m_3;  // rank
    u8 m_4[3];
    u8 m_7;  // number of taken slots
    u8 m_8[4];
    u8 m_c;  // mode
};

struct Unk_EventMember_003DE1FC {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u32 m_4;
    u8 m_8;
};

// what the event fills in
struct Unk_EventResult_003DE1FC {
    u32 m_0[4];
    u64 m_10[4];                      // +0x10
    void* m_30[4];                    // +0x30: the built PokemonParam objects
    Unk_EventMember_003DE1FC m_40[4]; // +0x40
    u8 m_70;
    u8 m_71[4];                       // +0x71
};

struct Unk_EventSlot_003DE1FC {
    u8 m_0;
    u8 unk_1[0x10F];
};

struct Unk_Rand_00164710 {
    u32 m_state[4];
};

struct Unk_sub_main_003DE1FC : public Unk_main_vtable_005D47C0 {
    u32 m_18[2];
    Unk_OpponentTable_003DE1FC* m_20;  // +0x20
    u32 m_24;
    Unk_EventResult_003DE1FC* m_28;    // +0x28
    Unk_EventConfig_003DE1FC* m_2c;    // +0x2c
    u8 unk_30[0x134];
    Unk_EventSlot_003DE1FC m_164[4];   // +0x164
    u32 m_5a4[3];
    Unk_Rand_00164710 m_5b0;           // +0x5b0
    u8 m_5c0;
    u8 m_5c1;                          // +0x5c1
    Unk_StrBuf_00139A34* m_5c4;        // +0x5c4
    u32 m_5c8;                         // +0x5c8
};

struct Unk_PokeParam_003B274C;

extern "C" {
u32 sub_00164710(Unk_Rand_00164710* rand);
void sub_003B274C(Unk_PokeParam_003B274C* self, void* allocator, const Unk_DllField_PokeSpec* spec);
void sub_003B5B34(Unk_PokeParam_003B274C* self);
void* sub_003B285C(void* mem, void* allocator, const Unk_PokeParam_003B274C* src);
void sub_003B5764(Unk_PokeParam_003B274C* self, u32 index, u32 move);
void sub_003B39D8(Unk_PokeParam_003B274C* self, u32 index, u32 value);
void sub_003B58CC(Unk_PokeParam_003B274C* self, u8 value);
void sub_003B5754(Unk_PokeParam_003B274C* self, u32 item);
void sub_003B2AB8(Unk_PokeParam_003B274C* self, Unk_StrBuf_00139A34* name);
void sub_003B43EC(Unk_PokeParam_003B274C* self, Unk_StrBuf_00139A34* name);
Unk_main_vtable_005DE400* sub_0011EAF4(void* mem, u32 archive, u32 dataId, void* allocator, u32 cache, u32 kind);
void sub_00139A00(Unk_StrBuf_00139A34* str);
void sub_00139A34(Unk_main_vtable_005DE400* msg, u32 id, Unk_StrBuf_00139A34* str);
void sub_004542C8(Unk_sub_001159A0_Arg0* self, void* allocator, u32 species);
u32 sub_004E7C50(Unk_sub_001159A0_Arg0* self);
void sub_001159A0(Unk_sub_001159A0_Arg0* self);
}

// the PokemonParam (16 bytes) an event builds on its stack
struct Unk_PokeParam_003B274C {
    void* m_0;
    u8* m_4;
    u8* m_8;
    void* m_c;
    Unk_PokeParam_003B274C(void* allocator, const Unk_DllField_PokeSpec& spec) {
        sub_003B274C(this, allocator, &spec);
    }
    ~Unk_PokeParam_003B274C() { sub_003B5B34(this); }
};

#endif
