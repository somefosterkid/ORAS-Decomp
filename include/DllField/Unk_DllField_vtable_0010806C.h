// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010806C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010806C_H

#include "types.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005DED60.h"
#include "main/Unk_main_Joint_005DED90.h"
#include "DllField/FieldEvActor.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Vec3.h"

extern s32 data_DllField_000F6FB8;


// a model instance embedded twice in the object (H3d model; names unknown, only the called slots are)
class Unk_DllField_Move3DModel {
public:
    Unk_DllField_Move3DModel();  // code.bin:0x00482458 (H3dShaderModel)
    ~Unk_DllField_Move3DModel();  // code.bin:0x004824C0
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual u32 GetNum();  // +0x58
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual bool SetMtx(u32 index, const Mtx34 &mtx);  // +0x70

    u8 unk_4[0x178];
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010806C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// a rotation that starts at zero (the constructor at DllField 0x000431DC zeroes it through Vec3::Set)
struct Unk_DllField_Move3DRot : public Vec3 {
    Unk_DllField_Move3DRot() { Set(0.0f, 0.0f, 0.0f); }
};

// the joint it follows and an extra rotation (radians); both start at zero
struct Unk_DllField_Move3DFollow {
    Unk_main_Joint_005DED90 *m_joint;  // joint of the actor it follows, or 0
    Unk_DllField_Move3DRot m_rot;
    bool m_free;  // free: at m_pos, turned to m_turn
    u8 unk_4E1[0x3];
    Vec3 m_pos;
    Vec3 m_turn;
    Unk_main_vtable_005DDC24 m_slots;
    Unk_DllField_Move3DFollow() : m_joint(0) {}
};

// a pointer the destructor clears (as in Move3DModel, Unk_DllField_vtable_00107C30.h)
struct Unk_DllField_Move3DSubObject_Ref {
    const void *m_0;
    Unk_DllField_Move3DSubObject_Ref(const void *p) : m_0(p) {}
    ~Unk_DllField_Move3DSubObject_Ref() { m_0 = 0; }
};

// module DllField; vtable of 10 slots
// RTTI: ...::Move3DSubObject
//   base ...::BaseMotionCharacter at +0x0 (Unk_main_vtable_005DED60)
class Unk_DllField_vtable_0010806C : public Unk_main_vtable_005DED60 {
public:
    // inlined into DllField 0x000431DC
    Unk_DllField_vtable_0010806C()
        : m_1ac(0x22), m_1b0(0), m_1b4(false), m_1b5(true), m_1b8(0), m_1bc(0), m_1c0(0), m_1c4(0), m_1c8(0), m_1cc(false),
          m_1cd(true), m_4c8(0), m_4cc(0xc), m_4ce(false)
    {
        m_525 = -1;
        m_526 = -1;
        m_1b8.m_0 = &data_DllField_000F6FB8;
        m_51c = 0;
        m_520 = 0;
        m_524 = false;
    }
    virtual ~Unk_DllField_vtable_0010806C();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual bool vf6(u32 index);  // slot 6: play motion index (no f32: s0 is not set at its calls, DllField 0x0003B330, 0x0003BC08)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    void *m_1a8;  // heap made current while the motion advances (0x0003BC08)
    u8 m_1ac;
    u8 unk_1AD[0x3];
    Unk_main_vtable_005DED60 *m_1b0;  // motion of its own instead of m_1d0's (0x0003B6A8 allocates 0x1A8 bytes)
    bool m_1b4;  // m_1b0 is in use
    bool m_1b5;  // m_1b0 loops
    u8 unk_1B6[0x2];
    Unk_DllField_Move3DSubObject_Ref m_1b8;
    void * m_1bc;  // +0x1bc, 1 fn
    void * m_1c0;  // +0x1c0, 1 fn
    u32 m_1c4;  // +0x1c4, 1 fn
    void *m_1c8;  // motion resource
    bool m_1cc;  // there is a motion resource
    bool m_1cd;  // the motion loops
    u8 unk_1CE[0x2];
    Unk_DllField_Move3DModel m_1d0;
    Unk_DllField_Move3DModel m_34c;  // second model (0x0003B7B4 sets its matrices), used when m_4ce
    FieldEvActor *m_4c8;  // the actor the object is attached to
    s16 m_4cc;  // row of the scale table data_DllField_000002A8
    bool m_4ce;
    u8 unk_4CF[0x1];
    Unk_DllField_Move3DFollow m_4d0;
    bool m_518;  // +0x518, 1 fn
    bool m_519;
    u8 unk_51A[0x2];
    u32 m_51c;
    u32 m_520;
    bool m_524;
    s8 m_525;
    s8 m_526;  // +0x526, 1 fn

    // joint index (the first one when there are not so many)
    Unk_main_Joint_005DED90 *GetJoint(s32 index) const
    {
        if (index >= m_48) {
            return m_40;
        }
        return reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(m_40) + index * m_4c);
    }
};

// 32-bit layout: at least 0x527 bytes (highest member seen); allocation sites disagree or are absent
#endif
