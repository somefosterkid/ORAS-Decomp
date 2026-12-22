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
    Unk_main_vtable_005DED60()
    {
        m_174 = 0;
        m_178 = 0.0f;
        { const Vec3 &z = Vec3Zero(); m_150.x = z.x; m_150.y = z.y; m_150.z = z.z; }
        { const Vec3 &z = Vec3Zero(); m_15c.x = z.x; m_15c.y = z.y; m_15c.z = z.z; }
        m_168.x = 1.0f; m_168.y = 1.0f; m_168.z = 1.0f;
        m_180 = 0;
        { const Vec3 &z = Vec3Zero(); m_184.x = z.x; m_184.y = z.y; m_184.z = z.z; }
        { const Vec3 &z = Vec3Zero(); m_190.x = z.x; m_190.y = z.y; m_190.z = z.z; }
        m_19c.x = 1.0f; m_19c.y = 1.0f; m_19c.z = 1.0f;
    }
    virtual ~Unk_main_vtable_005DED60();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, f32 f0);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_14e[0x2];
    Vec3 m_150;  // +0x150 g6t1001: two zero, zero, one vector sets (a transform: translate, rotate, scale?)
    Vec3 m_15c;
    Vec3 m_168;
    u32 m_174;  // +0x174, 2 fn
    f32 m_178;
    u8 unk_17C[0x4];
    u8 m_180;
    u8 unk_181[0x3];
    Vec3 m_184;
    Vec3 m_190;
    Vec3 m_19c;
};

// 32-bit layout: 0x1A8 bytes (g6t1001: code.bin 0x0047302C allocates 0x1A8); was: at least 0x178 bytes (highest member seen); allocation sites disagree or are absent
#endif
