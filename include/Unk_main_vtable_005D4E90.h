#ifndef UNK_MAIN_VTABLE_005D4E90_H
#define UNK_MAIN_VTABLE_005D4E90_H

#include "types.h"

// Guessed types: only the offsets used by the methods below are the game's.
class Unk_main_vtable_005D4E90_Sink {
public:
    virtual ~Unk_main_vtable_005D4E90_Sink();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(s32 a, s32 b);
    virtual void vf10(s32 a);
};

struct Unk_main_vtable_005D4E90_Path {
    u8 m_unk_0[0x14];
    Unk_main_vtable_005D4E90_Sink* m_14;
};

struct Unk_main_vtable_005D4E90_Source {
    u8 m_unk_0[0xc];
    u32 m_c;
    u32 m_10;
    u8 m_unk_14[0x10];
    Unk_main_vtable_005D4E90_Path* m_24;
};

struct Unk_main_vtable_005D4E90_Dest {
    u8 m_unk_0[0x60];
    u32 m_60;
    u32 m_64;
};

struct Unk_main_vtable_005D4E90_Service {
    u8 m_unk_0[0x24];
    void* m_24;
};

Unk_main_vtable_005D4E90_Service* sub_001789EC();
void sub_00298D78(void* a, Unk_main_vtable_005D4E90_Dest* b);
void sub_00298B90(void* a, Unk_main_vtable_005D4E90_Dest* b);

class Unk_main_vtable_005D4E90 {
public:
    virtual ~Unk_main_vtable_005D4E90();
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    void sub_00237340(); // code.bin:00237340
    void sub_002372E4(); // code.bin:002372E4

    u8 m_unk_4[0x74];
    Unk_main_vtable_005D4E90_Source* m_78;
    u8 m_unk_7c[8];
    Unk_main_vtable_005D4E90_Dest* m_84;
    s32 m_88;
    u8 unk_8C[0x8];
    void *m_94;  // fieldinfer: +0x94, 1 fn (asm)
    void *m_98;  // fieldinfer: +0x98, 1 fn (asm)
    void *m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    u8 unk_A0[0x4];
    void *m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    void *m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
};

#endif
