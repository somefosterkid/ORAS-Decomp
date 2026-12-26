// typeinfer: was generated; edited by hand since, no longer regenerated (g6t2739: slots 1,2 are the destructor)
#ifndef INCLUDE_UNK_DLLPCMENU_VTABLE_00003438_H
#define INCLUDE_UNK_DLLPCMENU_VTABLE_00003438_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPCMenu_vtable_00003438_Poly {
    virtual void vf0();
    virtual ~Unk_DllPCMenu_vtable_00003438_Poly();
};

// module DllPCMenu; vtable of 3 slots
// RTTI: ...::GraphicWork
//   base print::MsgCallback at +0x0
class Unk_DllPCMenu_vtable_00003438;
struct Unk_main_Heap;
extern "C" void *sub_DllPCMenu_000002F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllPCMenu_00000330(Unk_DllPCMenu_vtable_00003438 *self);
extern "C" u32 sub_DllPCMenu_00000338();
struct Unk_main_vtable_005DE60C;
extern "C" void sub_DllPCMenu_00000340(u32 a0, Unk_main_vtable_005DE60C *a1);
extern "C" void sub_DllPCMenu_00000348(Unk_main_vtable_005DE60C *a0, Unk_main_vtable_005DE60C *a1);
extern "C" void sub_DllPCMenu_00002424(Unk_DllPCMenu_vtable_00003438 *self, Unk_main_vtable_005DD490 *heaps);
class Unk_DllPCMenu_vtable_00003438 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllPCMenu_000002F8(size, heap); }
    // inlined into DllPCMenu:0x0000165C
    explicit Unk_DllPCMenu_vtable_00003438(Unk_main_vtable_005DD490 *heaps) {
        sub_DllPCMenu_00000330(this);
        m_4 = sub_DllPCMenu_00000338();
        sub_DllPCMenu_00000340(m_4, heaps->field_10);
        sub_DllPCMenu_00000348(heaps->field_C, heaps->field_10);
        sub_DllPCMenu_00002424(this, heaps);
    }
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual ~Unk_DllPCMenu_vtable_00003438();  // slots 1,2
    u32 m_4;  // +0x4, 2 fn
    Unk_DllPCMenu_vtable_00003438_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
    Unk_DllPCMenu_vtable_00003438_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u8 unk_10[0xc];   // allocated with 0x1c bytes (0x0000165C)
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
