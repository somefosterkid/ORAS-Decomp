// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012344_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012344_H

#include "types.h"
#include "Vec3.h"
struct Unk_DllUSSecretBase_vtable_00012FA4_44;
struct SBField;
struct SBSpawn;
struct SBGroundHit;
struct SBSoundHandle;
class Unk_SBPartAnim;
struct Unk_SBModelSystem;


// module DllUSSecretBase; vtable of 22 slots
// RTTI: ...::SecretBaseGoodsModel
class Unk_DllUSSecretBase_vtable_00012344 {
public:
    Unk_DllUSSecretBase_vtable_00012344();  // ctor DllUSSecretBase:000083EC
    // a subclass destructor that takes the base's body in defines UNK_DLLUSSB_12344_DTOR_INLINE
#ifdef UNK_DLLUSSB_12344_DTOR_INLINE
    virtual ~Unk_DllUSSecretBase_vtable_00012344() {
        Clear();
    }
    __forceinline void Clear() {
        m_8 = 0;
        m_4c = 0;
        m_44 = 0;
        m_48 = 0;
        m_50 = 0;
    }
#else
    virtual ~Unk_DllUSSecretBase_vtable_00012344();  // slots 0,1
#endif
    virtual void vf2(const Vec3 *a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(f32 f0);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual s32 vf12(Vec3 *pos, s32 x, s32 z, SBGroundHit *hit);  // slot 12: ground at a point (0000FC88)
    virtual s32 vf13(Vec3 *pos, s32 x, s32 z, f32 *pHeight, Vec3 *pNormal);  // slot 13: height and normal (0000F338, 0000FDE8)
    virtual void vf14();  // slot 14
    virtual void vf15(SBField **a1, u32 a2);  // slot 15
    virtual void vf16(const SBSpawn *a1);  // slot 16
    virtual void vf17(u32 a1);  // slot 17
    virtual void vf18(u32 a1);  // slot 18
    virtual void vf19(u32 a1);  // slot 19
    virtual void vf20(u32 a1);  // slot 20
    virtual void vf21(u32 a1, const SBSpawn *a2);  // slot 21
    u16 m_4;  // +0x4, 6 fn
    u8 unk_6[0x2];
    u32 m_8;  // +0x8, 81 fn
    f32 m_c;  // +0xc, 1 fn
    u8 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u8 unk_11[0x3];
    f32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 m_18;  // +0x18, 2 fn
    u8 unk_19[0x3];
    Vec3 m_1c;  // +0x1c: position; 00008FEC adds it as one vector (vldm of three floats)
    Vec3 m_28;  // +0x28: offset added to the placed position; 0000141C copies it whole
    u16 m_34;  // +0x34: grid x of m_1c.x (x * 18 + 9)
    u16 m_36;  // +0x36: grid z of m_1c.z
    u8 m_38;  // +0x38: stored as a byte by 0000B9BC
    u8 unk_39;
    u16 m_3a;  // +0x3a, 3 fn
    u16 m_3c;  // +0x3c, 3 fn
    u16 m_3e;  // +0x3e, 3 fn
    u16 m_40;  // +0x40, 3 fn
    u8 unk_42[0x2];
    Unk_DllUSSecretBase_vtable_00012FA4_44 *m_44;  // +0x44, 81 fn
    Unk_SBPartAnim *(*m_48)[3];  // +0x48, 80 fn: the entry's animations [4][3]
    SBSoundHandle *m_4c;  // +0x4c, 80 fn
    Unk_SBModelSystem *m_50;  // +0x50, 80 fn
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation size 0x54,58,60,e0,ec,5c,6c,84 is smaller than the members seen
#endif
