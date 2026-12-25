#ifndef DLLFIELD_UNK_POSTMANPOKE_H
#define DLLFIELD_UNK_POSTMANPOKE_H

#include "types.h"

// Names and fields are guesses; only offsets are from the binary.
struct Unk_PostmanOwner {          // the m_c/m_10 lookup result
    u8 m_pad00[0x4C];
    u32 m_4c;                      // packed yyyymmdd
};

// The Pokemon part (+0x68, 0xa0 bytes) of a 0x108-byte gift record; code.bin 0x0045FB7C builds the Pokemon from it.
// Values that mean "decide it yourself" are noted where 0x0045FB7C tests for them.
struct Unk_PostmanPokeData {
    u32 m_ownerId;                 // +0x00, 0: the player's own
    u32 m_version;                 // +0x04, 0: this game's
    u32 m_personal;                // +0x08, 0: random
    u16 m_ribbons;                 // +0x0c, one bit per entry of the ribbon table
    u16 m_ball;                    // +0x0e, 0: the plain one (4)
    u16 m_item;                    // +0x10
    u16 m_moves[4];                // +0x12
    u16 m_species;                 // +0x1a
    u8 m_form;                     // +0x1c
    u8 m_language;                 // +0x1d, 0: the player's
    wchar_t m_nickname[13];        // +0x1e, empty: the species name
    u8 m_nature;                   // +0x38, 0xff: random
    u8 m_sex;                      // +0x39, 3: random
    u8 m_ability;                  // +0x3a, 0-2, 3 or 4: random without / with the hidden one
    u8 m_colorMode;                // +0x3b, 0: m_color, 1: random, 2: rare, else: never rare
    u16 m_3c;
    u16 m_3e;
    u8 m_metLevel;                 // +0x40
    u8 m_contest[6];               // +0x41
    u8 m_talent[6];                // +0x47, 0xfc-0xfe: that many less 0xfb perfect ones
    u8 m_ownerSex;                 // +0x4d, 0, 1, else: the player's
    wchar_t m_ownerName[13];       // +0x4e, empty: the player's
    u8 m_68;                       // level
    u8 m_69;                       // is an egg
    u32 m_color;                   // +0x6c
    u16 m_relearn[4];              // +0x70
    u8 m_78;
    u8 m_79;
    u16 m_7a;
    u8 m_7c;
    u8 m_7d[0x23];
};

// The player's own block of the save data (+0x129a0), as far as 0x0045FB7C reads it.
struct Unk_PostmanPlayer {
    u32 m_0[2];
    u32 m_id;                      // +0x08
    u8 m_c;
    u8 m_sex;                      // +0x0d
    u8 m_e[0x27];
    u8 m_language;                 // +0x35
    u8 m_36[0x1a];
    wchar_t m_name[13];            // +0x50
};

struct Unk_PostmanPokeObj {
    virtual void v00();
    virtual void v01();
    virtual void v02();            // +0x8
};

struct Unk_PostmanWorld {
    u8 m_pad00[0x129A0];
    Unk_PostmanPlayer m_129a0;
    u8 m_pad12a0c[0x13648 - 0x12A0C];
    u8 m_13648;
};

struct Unk_PostmanHost {
    Unk_PostmanWorld* m_world;     // +0x00
    u8 m_pad04[0x10];
    void* m_14;                    // +0x14
};

#endif
