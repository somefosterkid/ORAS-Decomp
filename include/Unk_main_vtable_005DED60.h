// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED60_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED60_H

#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include "Vec3.h"
#include "main/Vec3Zero.h"
#include "proto/sub_001235A8.h"
#include <stddef.h>
struct Unk_main_Heap;

// an element of the m_174 table: only its virtual destructor is known
struct Unk_main_vtable_005DED60_Elem {
    virtual ~Unk_main_vtable_005DED60_Elem();
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DED60_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 10 slots
// RTTI: ...::BaseMotionCharacter
//   base proj::motion::Motion at +0x0 (Unk_main_vtable_005DED90)
class Unk_main_vtable_005DED60 : public Unk_main_vtable_005DED90 {
public:
    // g6t1001: the heap operator new (null-checked: throw()) and the constructor inlined at code.bin 0x0047302C
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_main_vtable_005DED60();  // main inlines it (main/Unk_main_vtable_005DED60_inl.h); DllSequence 0x00000D54 is its own copy
    virtual ~Unk_main_vtable_005DED60();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual bool vf6(u32 index);  // slot 6: play motion index (no f32: s0 is not set at its calls, DllField 0x0003B330, 0x0003BC08)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_14e[0x2];
    Vec3 m_150;  // +0x150 g6t1001: two zero, zero, one vector sets (a transform: translate, rotate, scale?)
    Vec3 m_15c;
    Vec3 m_168;
    Unk_main_vtable_005DED60_Elem **m_174;  // +0x174: m_4.m_22 entries
    f32 m_178;
    u8 unk_17C[0x4];
    u8 m_180;
    u8 unk_181[0x3];
    Vec3 m_184;
    Vec3 m_190;
    Vec3 m_19c;
};

#ifndef UNK_MAIN_005DED60_DTOR_OUT_OF_LINE
inline Unk_main_vtable_005DED60::~Unk_main_vtable_005DED60()
{
    if (m_174 != 0) {
        for (int i = 0; i < m_4.m_22; i++) {
            if (m_174[i] != 0) {
                delete m_174[i];
                m_174[i] = 0;
            }
        }
        delete[] m_174;
        m_174 = 0;
    }
}
#endif

// 32-bit layout: 0x1A8 bytes (g6t1001: code.bin 0x0047302C allocates 0x1A8); was: at least 0x178 bytes (highest member seen); allocation sites disagree or are absent
#endif
