#ifndef UNK_MAIN_VTABLE_005DEE44_H
#define UNK_MAIN_VTABLE_005DEE44_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
struct Unk_main_Heap;

struct Unk_main_Owned24 {
    ~Unk_main_Owned24();  // code.bin:001ED894
    u8 m_data[0x24];
};

struct Unk_main_Deletable {
    virtual ~Unk_main_Deletable();
};

struct Unk_main_Root {
    u8* m_base;
};

struct Unk_main_Ctx {
    u8 m_00[0x1C];
    Unk_main_Root* m_root;
};

struct Unk_main_Sub003B68C0 {
    ~Unk_main_Sub003B68C0();  // code.bin:003B68C0
};

// A 6-slot class on the 005D47C0 base. Names guessed; offsets are the game's.
struct Unk_main_vtable_005DEE44 : Unk_main_vtable_005D47C0 {
    virtual ~Unk_main_vtable_005DEE44();
    virtual void vf2();
    virtual void vf3(Unk_main_Ctx* ctx);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();

    Unk_main_Heap *m_heap18;
    void* m_1c;
    u8 m_20;
    u8 m_21[0xA8 - 0x21];
    Unk_main_Sub003B68C0* m_a8;
    Unk_main_Sub003B68C0* m_ac;
    void* m_b0;
    Unk_main_Owned24* m_b4;
    Unk_main_Deletable* m_b8;
};

#endif
