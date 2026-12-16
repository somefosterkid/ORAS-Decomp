#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EDF8_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EDF8_H

#include "types.h"
#include "Unk_Deletable.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBattleMatch_00000194(void* allocation); // frees a heap allocation (code.bin:00139DA4)
void sub_003AA244(void* p);                       // code.bin:003AA244

class Unk_DllBattleMatch_vtable_0001EDF8 {
public:
    Unk_DllBattleMatch_vtable_0001EDF8();
    // the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
    virtual ~Unk_DllBattleMatch_vtable_0001EDF8() {
        if (m_allocation) {
            f_DllBattleMatch_00000194(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// Task with a heap (+0x20) and a worker object (+0x24).
class Unk_DllBattleMatch_vtable_0001F1A0 : public Unk_DllBattleMatch_vtable_0001EDF8 {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F1A0();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_heap;
    Unk_Deletable* m_worker24;
    void* m_param28;
};

#endif
