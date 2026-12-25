// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCC10_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCC10_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_Heap;
class Unk_main_vtable_005DDF40;
class Unk_main_vtable_005DE120;
struct Unk_main_vtable_005DCC10_Poly;
void sub_00126174(s32 a, s32 b, s32 c);
extern "C" Unk_main_vtable_005DCC10_Poly *sub_main_0011CA2C(void *mem, Unk_main_Heap *heap, int a2, int a3);
struct Unk_main_vtable_005DCC10_Poly {
    Unk_main_vtable_005DCC10_Poly(Unk_main_Heap *heap, int a2, int a3);  // code.bin 0x0011CA2C
    virtual ~Unk_main_vtable_005DCC10_Poly();  // slots 0,1
    u8 unk_4[0x74];
};

// module code.bin; vtable of 2 slots
// RTTI: ...::EffectSystem
class Unk_main_vtable_005DCC10 {
public:
    Unk_main_vtable_005DCC10();
    Unk_main_vtable_005DCC10(Unk_main_Heap *heap);  // ctor code.bin:0033AB20
    virtual ~Unk_main_vtable_005DCC10();  // slots 0,1
    Unk_main_vtable_005DCC10_Poly *m_4;  // +0x4, 2 fn, slots called 0x4
    Unk_main_vtable_005DE120 *m_8[2];  // +0x8, nodes in the scene
    Unk_main_vtable_005DCC10_Poly *m_10[2];  // +0x10
    Unk_main_vtable_005DDF40 *m_18;  // +0x18, the scene

    void Release(u32 i) {
        if (m_10[i] != 0) {
            if (i >= 2) {
                sub_00126174(0, 0, 0);
            } else {
                delete m_10[i];
                m_10[i] = 0;
            }
        }
    }
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
