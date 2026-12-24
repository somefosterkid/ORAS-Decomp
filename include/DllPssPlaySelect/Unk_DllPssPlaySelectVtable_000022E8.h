#ifndef DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_000022E8_H
#define DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_000022E8_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002258.h"

// The state record at +0x24 of the object: names are guesses, the offsets are the game's.
class Unk_DllPssPlaySelectVtable_000022E8 : public Unk_main_vtable_005D4794 {
public:
    explicit Unk_DllPssPlaySelectVtable_000022E8(Unk_DllPssPlaySelect_Cursor *cursor);  // DllPssPlaySelect:00000D9C
    virtual ~Unk_DllPssPlaySelectVtable_000022E8();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    virtual u32 vf2() {}
    virtual void vf3() {}
    virtual u32 vf5() {}
    Unk_main_Heap *m_20;                      // +0x20: the proc's heap
    Unk_DllPssPlaySelectVtable_00002258 *m_24;  // +0x24: the view, made on m_20
    Unk_DllPssPlaySelect_Cursor *m_28;        // +0x28
};

#endif
