#ifndef INCLUDE_UNK_MAIN_VTABLE_0050DFA8_H
#define INCLUDE_UNK_MAIN_VTABLE_0050DFA8_H

#include <stddef.h>
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// A 0x38-byte GameEvent (base Unk_main_vtable_005D47C0) that 0x003EDF54 builds and starts. Names are guesses;
// the constructor is header-inline (0x003EDF54 runs the base constructor, the vptr store and the two clears).
class Unk_main_vtable_0050DFA8 : public Unk_main_vtable_005D47C0 {
public:
    inline Unk_main_vtable_0050DFA8(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    static void* operator new(size_t, void* mem) throw() { return mem; }
    Unk_main_vtable_0050DFA8(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_34 = 0; }
    virtual ~Unk_main_vtable_0050DFA8();
    u32 m_18;
    u8 unk_1c[0x18];
    u32 m_34;
    u8 unk_38[0x1c];
};

#endif
