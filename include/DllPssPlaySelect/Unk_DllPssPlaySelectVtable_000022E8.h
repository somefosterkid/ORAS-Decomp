#ifndef DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_000022E8_H
#define DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_000022E8_H

#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002314.h"

// The state record at +0x24 of the object: names are guesses, the offsets are the game's.
struct Unk_DllPssPlaySelect_State {
    u8 unk_0[0x24];
    u8 m_state;
    u8 m_25;
};

// vtable 0x22E8 (slots 0-6 of the class): derives from the 0x2314 base, which ends at +0x20
class Unk_DllPssPlaySelectVtable_000022E8 : public Unk_DllPssPlaySelectVtable_00002314 {
public:
    virtual ~Unk_DllPssPlaySelectVtable_000022E8();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf2() {}
    virtual void vf3() {}
    virtual void vf5() {}
    Unk_DllPssPlaySelect_State* m_24;
    u8 unk_24[0x4];  // typeinfer: highest offset the code touches
};

#endif
