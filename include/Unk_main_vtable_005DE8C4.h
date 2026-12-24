// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE8C4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE8C4_H

#include "types.h"

struct PokeParaCoreData;
struct PokeParaCalcData;    // the 0x1C bytes of a party member; no fields known yet


// module code.bin; vtable of 2 slots
// RTTI: pml::pokepara::Accessor
class Unk_main_vtable_005DE8C4 {
public:
    Unk_main_vtable_005DE8C4();  // ctor code.bin:0014FBA4
    virtual ~Unk_main_vtable_005DE8C4();  // slots 0,1
    PokeParaCalcData *m_4;  // +0x4, null for a boxed one
    PokeParaCoreData *m_8;  // +0x8
    union {
        u32 m_state;  // +0xc, both flags at once (the constructor clears the word, then each flag)
        struct {
            u8 m_c;  // +0xc, the record is encrypted
            u8 m_d;  // +0xd, stay decrypted (0x00168DCC does nothing)
        };
    };
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
