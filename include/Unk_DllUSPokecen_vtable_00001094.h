#ifndef UNK_DLLUSPOKECEN_VTABLE_00001094_H
#define UNK_DLLUSPOKECEN_VTABLE_00001094_H

#include "types.h"
#include "gfl/grp/g3d/H3dCommand.h"
#include "HeapNew.h"

// Members of the Pokemon Center unit whose types live in code.bin (constructor and
// destructor are imports there). Names guessed; only their sizes are known.
// common 0x10-byte base of the two element types: a gfl::grp::g3d::H3dCommand (the call the
// units make on each element on teardown is its EndCommand, code.bin 0x003729D4)
typedef gfl::grp::g3d::H3dCommand Unk_Pokecen_ElemBase;

struct Unk_Pokecen_Elem10 : Unk_Pokecen_ElemBase {
    Unk_Pokecen_Elem10();
    ~Unk_Pokecen_Elem10();
};

struct Unk_Pokecen_Elem1C : Unk_Pokecen_ElemBase {
    Unk_Pokecen_Elem1C();
    ~Unk_Pokecen_Elem1C();
    u8 m_10[0xC];
};

// 0x40 bytes, plain destructor in code.bin
struct Unk_Pokecen_Object {
    Unk_Pokecen_Object(Unk_main_Heap *heap, void *a2, u32 count, const void *table, u32 a5);
    ~Unk_Pokecen_Object();
    u8 m_00[0x40];
};

struct Unk_Pokecen_Handler {
    virtual ~Unk_Pokecen_Handler();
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
    virtual void vf51(int, float);
    virtual void vf52();
    virtual void vf53(int, float);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61(int);
};

// what the manager's [+0x34] points at; the three calls below are code.bin functions
struct Unk_Pokecen_Pool {
    u8 m_00[0x34];
};
struct Unk_Pokecen_Manager {
    u8 m_00[0x34];
    Unk_Pokecen_Pool *m_34;
};


// what the owner passes to the constructor: two values are read here
struct Unk_DllUSGymElec_CtxData;
struct Unk_DllUSGymFlight_Obj_00001838;

// the field context every area sequence gets
struct Unk_Pokecen_Owner {
    u32 m_00;
    Unk_main_Heap *m_04;
    u32 m_08;
    u32 m_0c;
    void *m_10;
    u8 unk_14[0x10];
    void *m_24;
    u8 unk_28[0x4];
    void *m_2c;
    u8 unk_30[0x30];
    Unk_DllUSGymElec_CtxData *m_60;  // +0x60
    u8 unk_64[0x8c];
    u16 m_f0;  // +0xf0: the kind of map part (DllUSAreaBridge:000022F4)
    u8 unk_f2[0x1a];
    Unk_DllUSGymFlight_Obj_00001838 *m_10c;  // +0x10c: goes to every cursor and shape call (DllUSGymFlight:00001838)
};

class Unk_DllUSPokecen_vtable_00001094 {
public:
    Unk_DllUSPokecen_vtable_00001094(Unk_Pokecen_Owner *owner);  // ctor DllUSPokecen:0000092C
    virtual ~Unk_DllUSPokecen_vtable_00001094();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();
    virtual u32 vf11();
    virtual u32 vf12();
    virtual void vf13();

    void SetFlag(int idx);
    bool IsFlagClear(int idx);

    Unk_Pokecen_Owner *m_04;
    Unk_Pokecen_Owner *m_08;
    Unk_Pokecen_Object *m_0c;
    int m_10;
    u32 m_14;
    u32 m_18;
    s8 m_1c[2];
    struct Unk_DllUSPokecen_State *m_20;
    Unk_Pokecen_Handler *m_24[2];
    Unk_Pokecen_Elem10 m_2c[1];
    Unk_Pokecen_Elem1C m_3c[7];
    Unk_Pokecen_Elem1C m_100[4];
};

#endif
