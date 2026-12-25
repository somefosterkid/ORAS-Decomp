// The record behind pml::pokepara::Accessor (its RTTI name): the data every Pokemon carries in a box, 0xE8 bytes, and the
// 0x1C bytes a party member adds.  The four 0x38-byte blocks are stored in an order that depends on the personality value
// (table data_005B3D14); four getters return a block (0x0016BC00, 0x0016BC7C, 0x00176E84, 0x0016BCFC).
// Offsets, widths and bit fields are those of the functions in src/main/pokepara/ and src/main/landlint/; the member names
// are ours (from the values' meaning), a member nobody has read yet is unk_.
#ifndef INCLUDE_MAIN_POKEPARACOREDATA_H
#define INCLUDE_MAIN_POKEPARACOREDATA_H

#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"

struct PokeParaBlockA {
    u16 species;            // +0x00
    u16 heldItem;           // +0x02
    u32 trainerId;          // +0x04
    u32 exp;                // +0x08
    u8 ability;             // +0x0c
    u8 abilityFlag0 : 1;    // +0x0d
    u8 abilityFlag1 : 1;
    u8 abilityFlag2 : 1;
    u8 : 5;
    u8 m_e;                 // +0x0e
    u8 m_f;                 // +0x0f
    u32 personalValue;      // +0x10
    u8 nature;              // +0x14
    u8 fatefulFlag : 1;     // +0x15
    u8 gender : 2;
    u8 form : 5;
    u8 effort[6];           // +0x16
    u8 contest[6];          // +0x1c
    u8 markings;            // +0x22
    u8 pokerus;             // +0x23
    u32 m_24;               // +0x24  32 flags, tested one by one (0x004D1C64)
    u32 ribbonBits0;        // +0x28  ribbons 0..31
    u32 ribbonBits1;        // +0x2c  ribbons 32..63
    u8 m_30[2];             // +0x30  read by index (0x004D1D50), cleared with the ribbons
    u16 m_32;               // +0x32
    u32 formArgument;       // +0x34
};

struct PokeParaBlockB {
    u16 nickname[13];       // +0x00
    u16 moves[4];           // +0x1a
    u8 movePp[4];           // +0x22
    u8 movePpUps[4];        // +0x26
    u16 relearnMoves[4];    // +0x2a
    u8 m_32_0 : 1;          // +0x32
    u8 m_32_1 : 1;
    u8 : 6;
    u8 unk_33;
    u32 individual;         // +0x34  six values of 5 bits each and two flags, read and written with the masks below
};

enum {
    POKEPARA_IV_HP_MASK = 0x1f,
    POKEPARA_IS_EGG_MASK = 0x40000000,
    POKEPARA_IS_EGG_SHIFT = 30,
    POKEPARA_HAS_NICKNAME_SHIFT = 31
};

struct PokeParaBlockC {
    u16 handlerName[13];    // +0x00
    u8 handlerGender;       // +0x1a
    u8 isHandled;           // +0x1b  the handler, not the original trainer, has it now
    u16 m_1c[5];            // +0x1c  newest first (sub_main_003B398C shifts a new value in)
    u16 m_26;               // +0x26
    u16 unk_28;             // +0x28
    u8 handlerFriendship;   // +0x2a
    u8 handlerAffection;    // +0x2b
    u8 handlerMemoryLevel;  // +0x2c
    u8 handlerMemory;       // +0x2d
    u8 handlerFeeling;      // +0x2e
    u8 unk_2f;
    u16 handlerMemoryArg;   // +0x30
    u8 unk_32[4];
    u8 fullness;            // +0x36
    u8 m_37;                // +0x37
};

struct PokeParaBlockD {
    u16 trainerName[13];    // +0x00
    u8 friendship;          // +0x1a
    u8 affection;           // +0x1b
    u8 memoryLevel;         // +0x1c
    u8 memory;              // +0x1d
    u16 memoryArg;          // +0x1e
    u8 feeling;             // +0x20
    u8 eggYear;             // +0x21
    u8 eggMonth;            // +0x22
    u8 eggDay;              // +0x23
    u8 metYear;             // +0x24
    u8 metMonth;            // +0x25
    u8 metDay;              // +0x26
    u8 unk_27;
    u16 eggLocation;        // +0x28
    u16 metLocation;        // +0x2a
    u8 ball;                // +0x2c
    u8 metLevel : 7;        // +0x2d
    u8 trainerGender : 1;
    u8 encounterType;       // +0x2e
    u8 gameVersion;         // +0x2f
    u8 country;             // +0x30
    u8 region;              // +0x31
    u8 consoleRegion;       // +0x32
    u8 language;            // +0x33
    u8 unk_34[4];
};

union PokeParaBlock {
    PokeParaBlockA a;
    PokeParaBlockB b;
    PokeParaBlockC c;
    PokeParaBlockD d;
};

struct PokeParaCoreData {
    u32 key;                // +0x00  seed of the encryption and of the block order
    u16 flags;              // +0x04  bit 2: set by 0x00168E3C when the checksum is wrong, the getters then return a dummy block
    u16 checksum;           // +0x06
    PokeParaBlock blocks[4];    // +0x08
};

#endif
