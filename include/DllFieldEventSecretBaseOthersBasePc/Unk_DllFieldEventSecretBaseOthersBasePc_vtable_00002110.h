#ifndef DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_00002110_H
#define DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_00002110_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0.h"

// An object the class owns and deletes through its virtual destructor.
struct Unk_DllFieldEventSecretBaseOthersBasePc_Owned {
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_Owned();
};

// The object at +0x238: slot 6 lets go of it, slot 9 updates it.
struct Unk_DllFieldEventSecretBaseOthersBasePc_Part {
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_Part();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

extern "C" void *sub_DllFieldEventSecretBaseOthersBasePc_000002D0(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// vtable 0x2110: derives from the 0x20F0 base, which ends at +0x20. Names are guesses, offsets are the game's.
class Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110 : public Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllFieldEventSecretBaseOthersBasePc_000002D0(size, heap); }
    explicit Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110(Unk_SubWindowField *field) : Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0(field), m_236(0), m_237(1), m_238(0), m_259(0) {}
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    Unk_main_vtable_005DD490 m_obj;  // +0x24..0x3c: app::util::Heap member, the destructor destroys it (g6t944)
    void* m_heap3C;   // +0x3C: heap handle every member below is allocated from (set up in the init slot)
    void* m_heap40;   // +0x40: second heap handle (the m_48 object's)
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_44;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_48;
    u32 m_4c;          // +0x4C: argument pair (m_4c, m_50) handed to a helper
    u16 m_50;
    u16 m_phase;       // +0x52: update state machine (set to 2, 3, ...)
    s8 m_state;
    u8 unk_55[3];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_58;
    void* m_5c;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_60;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_64;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_68;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_6c[32];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_ec[32];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_16c;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_170;
    s32 m_174[32];     // +0x174: result array passed with m_6c/m_ec to the +0x238 object (entries set to -1)
    u16 m_1f4[32];     // +0x1F4: u16 table indexed by a counter
    u16 m_234;         // +0x234: current entry taken from m_1f4
    u8 m_236;
    u8 m_237;
    Unk_DllFieldEventSecretBaseOthersBasePc_Part* m_238;
    s32 m_23c;         // +0x23C: frame counter
    u8 unk_240[0x258 - 0x240];
    u8 m_258;          // the state after the opening effect
    u8 m_259;
};

#endif
