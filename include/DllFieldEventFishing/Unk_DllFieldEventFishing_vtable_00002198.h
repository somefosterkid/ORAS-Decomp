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

// one of the 24 animations; only the slots called are typed
struct Unk_Fishing_Anim {
    virtual void vf0();
    virtual void vf1();  // slot 1: deletes
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();  // slot 4
};

struct Unk_sub_main_003DB030_Arg0;
struct Unk_Pokecen_Object;

// the fishing model; only the slots called are typed
struct Unk_Fishing_Model {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(s32 index, f32 value);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 value, s32 index);
    virtual void vf65();
    virtual void vf66(Unk_main_vtable_005DE60C *a1, Unk_Fishing_Anim *a2, s32 a3, s32 index, s32 a5, s32 a6);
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
    Unk_Pokecen_Object* m_50;
    u32 m_54;
    u32 m_58;
    Unk_main_vtable_005DE60C* m_5c;
    Unk_main_vtable_005DE60C* m_60;
    Unk_Fishing_Anim* m_64[24];
    Unk_Fishing_Model* m_c4;
    u32 m_c8;
    Unk_sub_main_003DB030_Arg0* m_cc;
    u8 m_d0[0xDC - 0xD0];
    u32 m_dc;
};

#endif
