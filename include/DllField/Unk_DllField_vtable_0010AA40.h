#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA40_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA40_H

#include "types.h"
#include "DllField/FieldSmall.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"

class Unk_DllField_vtable_0010A9EC;
struct Unk_main_Heap;

// four words the process keeps for its next sub-process (a key or a range; the parts are not known)
struct Unk_DllField_ProcWords {
    u32 m_w[4];
};

// the same four words as a key (Unk_Key16_0016BD7C, without its constructors)
struct Unk_DllField_Key16Value {
    u32 m_0;
    u32 m_4;
    u64 m_8;
    void Set(u32 word, u64 id) { m_0 = word; m_8 = id; }
};

// RTTI: ...::PssProc: owns a buffer at +4 (released with sub_003AA244) and an object at +0x430.
class Unk_DllField_vtable_0010AA40 {
public:
    virtual ~Unk_DllField_vtable_0010AA40();

    Unk_main_Heap *m_04;  // the heap
    u32 m_08;
    union {
        u32 m_0c;
        f32 m_0cf;  // most creators copy it as a word
    };
    u32 m_10;  // +0x10, handed to every sub-process with the next word
    u32 m_14;
    u32 m_18;  // the unit set the key is looked up in
    u32 m_1c;
    Unk_DllField_vtable_0010A9EC *m_20;
    union {
        u32 m_24;
        f32 m_24f;  // most creators copy it as a word
    };
    union {
        u32 m_28;
        f32 m_28f;
    };
    u32 m_2c;
    u8 m_30[0x400];
    Unk_DllField_vtable_0010AA50 *m_430;  // the running sub-process
    u8 m_434;
    u8 unk_435[0x3];
    union {  // the keys and records the sub-processes get
        Unk_DllField_ProcWords m_438;
        Unk_DllField_Key16Value m_438key;
    };
    Unk_DllField_ProcWords m_448;
    Unk_DllField_ProcWords m_458;
    Unk_DllField_ProcWords m_468;
    u8 unk_478[0x10];
    Unk_DllField_ProcWords m_488;
    u8 m_498;
    u8 unk_499[0x3];  // RTTI: the next base of the derived classes starts at +0x49c
    u8 unk_49C[0x141];  // typeinfer: highest offset the code touches
};

#endif
