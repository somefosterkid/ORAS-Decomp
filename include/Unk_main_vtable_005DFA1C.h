// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFA1C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFA1C_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD3D4.h"
#include "Unk_main_vtable_005DD22C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_main_vtable_005DD5D4;  // classgrow: pointee of a member
struct Unk_main_vtable_005DFA1C_Poly {
    virtual ~Unk_main_vtable_005DFA1C_Poly();  // slots 0,1
};

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DFA1C {
public:
    // count bits and two buffers of 0x828 bytes for the files (code.bin 0x0041E8A4)
    Unk_main_vtable_005DFA1C(Unk_main_Heap *heap, Unk_main_Heap *bufferHeap, u32 count, Unk_main_vtable_005DD5D4 *files);
    virtual ~Unk_main_vtable_005DFA1C();  // slots 0,1
    Unk_main_vtable_005DD5D4 *m_4;  // classgrow: game access sites: was void *
    Unk_main_vtable_005DD3D4 *m_8;  // +0x8, 2 fn, slots called 0x4
    Unk_main_vtable_005DD22C *m_c;  // +0xc, 2 fn, slots called 0x4
    Unk_main_Heap *m_10;
    Unk_main_vtable_005DFA1C_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    u8 *m_18;  // +0x18, 2 fn
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
