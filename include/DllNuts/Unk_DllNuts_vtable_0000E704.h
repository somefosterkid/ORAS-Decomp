#ifndef DLLNUTS_UNK_DLLNUTS_VTABLE_0000E704_H
#define DLLNUTS_UNK_DLLNUTS_VTABLE_0000E704_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// The class and its names are guesses: only the offsets are the game's.
// A screen (9 slots, the last from code.bin). The init slot (0x7780) fills the +0x34 parameter block, builds
// the parts in order from the +0x20 heap, and clears +0x30; the exit slot (0x7110) calls slot 1 (the deleting
// destructor) of every part and frees the heaps.

struct Unk_DllNuts_Part {   // common shape of the owned parts
    virtual ~Unk_DllNuts_Part();
};

struct Unk_DllNuts_Owner;   // +0x2C points at a pointer to the host (its +0x1228 area is queried), host +0x14 a handle

// the parameter block at +0x34, handed to the +0x64 object's constructor
struct Unk_DllNuts_Params {
    u32 m_34;
    u32 m_38;
    u32 m_3c;       // 3
    u16 m_40;
    u8 m_42;
    u8 unk_43;
    u32 m_44;
    bool m_48;
    u8 unk_49[7];
    u8 m_50;
    u8 m_51;
    u8 unk_52[2];
};

// RTTI: base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794; g6t958: the ctor 0x7BEC calls its ctor stub, slot 8
// is the base's code.bin 0x1E7CD8); its +0x04 (m_value4) is the phase the exit slot steps 0 -> 1
class Unk_DllNuts_vtable_0000E704 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllNuts_vtable_0000E704();  // DllNuts:00007BEC
    virtual ~Unk_DllNuts_vtable_0000E704();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();

    u32 m_heapA;                          // +0x20 heap handles
    u32 m_heapB;                          // +0x24
    u32 m_28;                          // +0x28
    Unk_DllNuts_Owner** m_owner;          // +0x2C
    u8 m_30;                           // +0x30
    u8 unk_31[3];
    Unk_DllNuts_Params m_params;          // +0x34..+0x53
    void* m_54;                        // +0x54
    u32 m_id58;                           // +0x58 id looked up through the host
    Unk_DllNuts_Part* m_part5c;           // +0x5C (0x2C bytes)
    u8 m_60;
    u8 unk_61[3];
    Unk_DllNuts_Part* m_core;             // +0x64 (0x54 bytes), the parts below take it
    Unk_DllNuts_Part* m_part68;           // 0x24 bytes
    Unk_DllNuts_Part* m_part6c;           // 0x1C bytes
    Unk_DllNuts_Part* m_part70;           // 0x34 bytes
    Unk_DllNuts_Part* m_part74;           // 0x194 bytes
    Unk_DllNuts_Part* m_part78;           // 0x24 bytes
    Unk_DllNuts_Part* m_part7c;           // 0x230 bytes
    Unk_DllNuts_Part* m_part80;           // 0xBC bytes
    Unk_DllNuts_Part* m_part84;           // 0xA8 bytes
    Unk_DllNuts_Part* m_part88;           // 0x3C bytes
    Unk_DllNuts_Part* m_part8c;           // 0x24 bytes
};

#endif
