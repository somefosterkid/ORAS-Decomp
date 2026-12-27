// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF144_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF144_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_PokemonValidationListener.h"
#include "Unk_main_Sub003B68C0.h"

// the members this class owns, deleted through slot 1
struct Unk_main_vtable_005DF144_Owned {
    virtual ~Unk_main_vtable_005DF144_Owned();
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF144_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

class Unk_main_vtable_005D508C;
// owns the validation object of the event (name guessed)
class Unk_main_vtable_005E015C;
struct Unk_main_vtable_005DF144_Validation {
    Unk_main_vtable_005E015C *m_ptr;
};
class Unk_main_vtable_005D66D0;
class Unk_main_vtable_005E015C;
class Unk_main_vtable_005E1930;

// The 0x34-byte description of the scene parts; 0x003E0FE0 builds it on the stack and copies it into the event.
struct Unk_main_vtable_005DF144_Setup {
    union Word {
        u32 raw;
        u16 h[2];
        u8 b[4];
    };
    Word m_0;  // byte 0: the step 0x003E1D48 switches on
    u32 m_4;
    Word m_8;  // bytes 0..2: of the record read from the player entry (0x004E78B4)
    Word m_c;  // +0xc: the record's halfword
    u32 m_10;
    const u8 *m_14;  // into the save data
    Unk_main_vtable_005DF144_Owned *m_18[4];
    void *m_28;
    Word m_2c;  // byte 0: the variant 1..3, byte 1: whether the event's m_ac4 is set
    void *m_30;  // the event's m_58
    Unk_main_vtable_005DF144_Setup() : m_4(0) {
        m_0.raw = 0;
        m_8.raw = 0;
        m_c.raw = 0;
        m_18[0] = 0;
        m_18[1] = 0;
        m_18[2] = 0;
        m_18[3] = 0;
        m_2c.raw = 0;
        m_30 = 0;
    }
};

// module code.bin; vtable of 9 slots
// RTTI: field::EventPssProclink
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
//   base (long name, see classgraph.json) at +0x18
class Unk_main_vtable_005DF144 : public Unk_main_vtable_005D47C0, public Unk_main_PokemonValidationListener {
public:
    virtual ~Unk_main_vtable_005DF144();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    Unk_main_vtable_005E1930 *m_1c;  // +0x1c, 1 fn  // fieldinfer: was u32, 6 fn (asm)
    u8 m_20;  // +0x20, 2 fn
    u8 m_21;  // +0x21, 1 fn
    u8 unk_22[0x2];
    void * m_24;  // +0x24, 2 fn
    u8 m_28;  // +0x28, 2 fn
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, 4 fn
    u8 m_30;  // +0x30, 2 fn
    u8 m_31;  // +0x31, 1 fn
    u8 m_32;  // +0x32, 1 fn
    u8 m_33;  // fieldinfer: +0x33, 1 fn (asm)
    u8 unk_34[0x4];
    Unk_main_Sub003B68C0 *m_38[4];
    Unk_main_Sub003B68C0 *m_48[4];
    void *m_58;  // +0x58: the block 0x001E83BC returns, freed by the destructor
    u8 m_5c;  // +0x5c, 1 fn
    u8 m_5d;  // +0x5d, 1 fn
    u8 m_5e;  // +0x5e, 4 fn
    u8 unk_5F[0x1];
    Unk_main_vtable_005DF144_Setup m_60;  // +0x60..0x93
    u8 unk_94[0x8c];
    Unk_main_vtable_005D66D0 *m_120;  // +0x120, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void *m_124;  // +0x124, 2 fn  // fieldinfer: was u32, 5 fn (asm)
    u8 unk_128[0xc];
    void * m_134;  // +0x134, 1 fn
    u8 unk_138[0x5c];
    u32 m_194;  // fieldinfer: +0x194, 1 fn (asm)
    u32 m_198;  // fieldinfer: +0x198, 1 fn (asm)
    u8 unk_19C[0x124];
    u32 m_2c0;  // fieldinfer: +0x2c0, 1 fn (asm)
    u8 unk_2C4[0x234];
    u32 m_4f8;  // fieldinfer: +0x4f8, 1 fn (asm)
    u8 unk_4FC[0x234];
    u32 m_730;  // fieldinfer: +0x730, 1 fn (asm)
    u8 unk_734[0x234];
    Unk_main_vtable_005D508C *m_968;  // fieldinfer: +0x968, 1 fn (asm)
    u8 unk_96C[0xac];
    u8 m_a18;  // fieldinfer: +0xa18, 1 fn (asm)
    u8 unk_A19[0x3];
    void * m_a1c;  // +0xa1c, 1 fn
    u8 m_a20;  // +0xa20, 1 fn
    u8 unk_A21[0x3];
    Unk_main_vtable_005DF144_Owned *m_a24;  // +0xa24, 2 fn, slots called 0x4
    u32 m_a28;  // +0xa28, 1 fn
    u8 unk_A2C[0x4];
    u32 m_a30;  // +0xa30, 1 fn
    u32 m_a34;  // +0xa34, 1 fn
    u8 m_a38;  // +0xa38, 1 fn
    u8 unk_A39[0x3];
    Unk_main_vtable_005DF144_Owned *m_a3c[4];  // fieldinfer: +0xa3c, 1 fn (asm)
    u8 unk_A4C[0x60];
    Unk_main_vtable_005E015C *m_aac;  // fieldinfer: +0xaac, 1 fn (asm)
    u8 unk_AB0[0xc];
    u8 m_abc;  // +0xabc, 1 fn
    u8 m_abd;  // +0xabd, 1 fn
    u8 m_abe;  // +0xabe, 1 fn
    u8 unk_ABF[0x1];
    u16 m_ac0;  // fieldinfer: +0xac0, 1 fn (asm)
    u8 unk_AC2[0x2];
    void * m_ac4;  // +0xac4, 1 fn
    Unk_main_vtable_005DF144_Owned *Item(u8 i) const { return m_a3c[i]; }
    Unk_main_vtable_005DF144_Validation m_ac8;  // +0xac8: netapp::validation::PokemonValidation (deleted through slot 4)
    u32 m_acc;  // fieldinfer: +0xacc, 1 fn (asm)
};

// 32-bit layout: at least 0xacc bytes (highest member seen); allocation sites disagree or are absent
#endif
