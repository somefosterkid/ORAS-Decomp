#ifndef INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005198_H
#define INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005198_H

#include "types.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"
#include "game/Unk_GameData3F0E34.h"

// a part of the gym that can be shown or hidden (only vtable slot 18 is seen)
struct Unk_DllUSGymElec_Part {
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
    virtual void SetVisible(bool visible);  // slot 18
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
    virtual void vf51(float value, s32 a);
    virtual void vf52();
    virtual void vf53(float value, s32 a);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual s32 vf61(s32 a);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 a, s32 b);
};

struct Unk_DllUSGymElec_Parts {
    Unk_DllUSGymElec_Part *m_part[40];
};

struct Unk_DllUSGymElec_CtxData {
    u8 m_0[0x1c];
    Unk_GameDataRef3F0E34 *m_1c;
};

typedef Unk_Pokecen_Owner Unk_DllUSGymElec_Ctx;

// what sub_DllUSGymElec_00000224 returns for the context
struct Unk_DllUSGymElec_Field {
    u8 unk_0[0x34];
    struct FieldSeqSystem *m_34;  // the scene the parts are added to
    u8 unk_38[0xb44];
    struct Unk_MirrorSeq *m_b7c;  // +0xb7c, DllUSMirror:00000208
};

class Unk_DllUSGymElec_vtable_00005198;

// Unk_DllUSGymElec_vtable_00005198 (module DllUSGymElec, as-rev2 vtable): generated from the code of its 14 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllUSGymElec_vtable_00005198: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllUSGymElec_vtable_00005198_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllUSGymElec_vtable_00005198 : public Unk_iface_field_FieldUniqueSequence {
public:
    explicit Unk_DllUSGymElec_vtable_00005198(Unk_Pokecen_Owner *owner);  // constructor, DllUSGymElec:00003EC4
    virtual ~Unk_DllUSGymElec_vtable_00005198();  // slots 0,1 (D1,D0), DllUSGymElec:0000402C
    virtual void vf2();  // slot 2, DllUSGymElec:00003DCC
    virtual void vf3();  // slot 3, DllUSGymElec:00000CCC
    virtual void vf4();  // slot 4, DllUSGymElec:00000660
    virtual void vf5();  // slot 5, DllUSGymElec:0000065C
    virtual void vf6();  // slot 6, DllUSGymElec:000002C8
    virtual void vf7();  // slot 7, DllUSGymElec:000002E8
    virtual void vf8();  // slot 8, DllUSGymElec:00000C18
    virtual void vf9();  // slot 9, DllUSGymElec:000002E0
    virtual void vf10();  // slot 10, DllUSGymElec:000002EC
    virtual void vf11();  // slot 11, DllUSGymElec:000002D0
    virtual void vf12();  // slot 12, DllUSGymElec:000002D8
    virtual void vf13();  // slot 13, DllUSGymElec:000002CC
    Unk_DllUSGymElec_Ctx *m_8;  // +0x8, the field context the module was started with
    Unk_Pokecen_Object *m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 2 fn
    struct Unk_DllUSGymElec_State *m_14;  // +0x14, 1 fn
    Unk_DllUSGymElec_Parts m_18;  // +0x18..0xb8: the 40 switchable parts of the gym (indexed by the game in a loop)
    // +0xb8..0x208: four H3dContent arrays, the destructor destroys them last-first (g6t958)
    Unk_main_vtable_005DDC24 m_b8[3];
    Unk_main_vtable_005DDC24 m_10c[3];
    Unk_main_vtable_005DDC24 m_160[3];
    Unk_main_vtable_005DDC24 m_1b4[3];
};

// shows or hides one part; the game tests the address of the parts block before it reads the pointer
static inline void Unk_DllUSGymElec_SetVisible(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, bool visible) {
    if (&gym->m_18 != 0 && gym->m_18.m_part[index] != 0) {
        bool on = visible;  // the copy makes the game load the argument before it tests the pointer
        gym->m_18.m_part[index]->SetVisible(on);
    }
}

// 32-bit build: the object is at least 0x18 bytes (highest member seen).
#endif
