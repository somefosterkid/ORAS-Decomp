#ifndef UNK_DLLFIELDEVENTFISHING_VTABLE_00002198_H
#define UNK_DLLFIELDEVENTFISHING_VTABLE_00002198_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

struct Unk_main_vtable_005DE60C;

struct Unk_Fishing_Owner {
    u8 m_00[0x20];
    u32 m_20;
    u8 m_24[0x184 - 0x24];
    u32 m_184;
};

struct Unk_Fishing_Event {
    u8 m_00[0x1C];
    Unk_Fishing_Owner* m_owner;
    u8 m_20[0x48 - 0x20];
    u32 m_48;
};

struct Unk_Fishing_Cursor {
    u8 m_00[0x0C];
    u32 m_0c;
};

struct Unk_Fishing_Item {
    u8 m_00[0x1AC];
    u8 m_kind;
};

struct Unk_Fishing_Table {
    u8 m_00[0x34];
    u32 m_34;
};

// Names guessed; offsets are the game's.
struct Unk_DllFieldEventFishing_vtable_00002198 : Unk_main_vtable_005D47C0 {
    virtual ~Unk_DllFieldEventFishing_vtable_00002198();
    virtual void vf2();
    virtual void vf3(Unk_Fishing_Event* ev);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();

    void Finalize();  // DllFieldEventFishing:000012D8

    u32 m_18;
    u32 m_1c;
    Unk_Fishing_Event* m_20;
    Unk_Fishing_Owner* m_24;
    u32 m_28;
    void *m_2c;  // fieldinfer: was u32, 4 fn (asm)
    u32 m_30;
    u32 m_34;
    Unk_Fishing_Cursor* m_38;
    void *m_3c;  // fieldinfer: was u32, 5 fn (asm)
    u8 m_40;
    u32 m_44;
    u8 m_48[0x50 - 0x48];
    void* m_50;
    u32 m_54;
    u32 m_58;
    Unk_main_vtable_005DE60C* m_5c;
    Unk_main_vtable_005DE60C* m_60;
    void* m_64[24];
    void* m_c4;
    u32 m_c8;
    void* m_cc;
    u8 m_d0[0xDC - 0xD0];
    u32 m_dc;
};

#endif
