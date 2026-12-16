#ifndef DLLSPARRING_UNK_SPARRINGSCENE_H
#define DLLSPARRING_UNK_SPARRINGSCENE_H

#include "types.h"
#include "Unk_main_small_00353EDC.h"

// Names and fields are guesses; only offsets are from the binary.
struct Unk_SparringView {
    u8 m_pad00[4];
    Unk_main_LytHolder* m_lyt;  // +0x04
};

struct Unk_SparringSlotRow {    // 0x28 bytes
    u8 m_00;
    u8 m_pad01[3];
    u32 m_04;
    u8 m_08;
    u8 m_09;
    u8 m_pad0A[2];
    Unk_main_V3 m_0c;
    float m_18;
    float m_1c;
    float m_20;
    u8 m_24;
    u8 m_pad25[3];
};

struct Unk_SparringAux {        // 0x1C bytes
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    float m_10;
    float m_14;
    u32 m_18;
};

struct Unk_SparringSide {       // 0x1B4 bytes
    Unk_SparringSlotRow m_rows[8];  // +0x000
    Unk_SparringAux m_aux[3];       // +0x140
    float m_194;
    float m_198;
    float m_19c;
    float m_1a0;
    u32 m_1a4;
    u32 m_1a8;
    u8 m_1ac;
    u8 m_pad1ad[3];
    u32 m_1b0;
};

struct Unk_SparringScene {
    Unk_SparringSide m_sides[3];    // +0x000
    u8 m_pad[0x6D0 - 3 * 0x1B4];
    Unk_SparringView* m_view;       // +0x6D0
    u8 m_pad6D4[4];
    void* m_table;                  // +0x6D8
};

#endif
