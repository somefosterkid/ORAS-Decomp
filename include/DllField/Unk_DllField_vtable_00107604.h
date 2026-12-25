#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107604_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107604_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldWave.h"
#include "main/Unk_sub_main_00483114.h"
#include "main/Unk_sub_main_00484954.h"

// Names are guesses; only the offsets and vtable slots are the game's.
struct Unk_DllField_TypeInfo {
    const Unk_DllField_TypeInfo* m_parent;
};
extern const Unk_DllField_TypeInfo g_DllField_TypeInfo2B2D82;

struct Unk_DllField_Base {
    Unk_DllField_Base();  // StereoCamera constructor, code.bin 0x0037858C (stub DllField:0x00001950)
    virtual ~Unk_DllField_Base();
    virtual const Unk_DllField_TypeInfo* GetTypeInfo() = 0;  // slot 2
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5(u32 a1) = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual Unk_DllField_Base* vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15(const Vec3& pos, const Vec3& target) = 0;  // sub_DllSkyTrip_00003054
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual s32 vf19() = 0;
    virtual void vf20() = 0;
    virtual Unk_DllField_Base* vf21() = 0;
    u8 m_unk04[0x90];
    Unk_DllField_Base* m_94;
    union {
        u8 m_unk98[0xc];
        Unk_DllField_Base* m_98s[2];  // +0x98, +0x9c: two more cameras that are set with m_94
    };
    u32 m_a4;
    u32 m_a8;
    u8 m_unkac[0x4];
    //    // the rest of the base: gfl::grp::g3d::StereoCamera ends at +0xb0 (Unk_main_vtable_005DDA9C.h: m_98..m_ac)
};

// g6t878: the game's RTTI names this class field::FieldStereoCamera : gfl::grp::g3d::StereoCamera (Unk_main_vtable_005DDA9C,
// 27 slots) : Camera (Unk_main_vtable_005DDF5C, 22) : SceneNode (Unk_main_vtable_005DE1FC, 11) : Object; config/g6/classgraph.json.
// Unk_DllField_Base above is a stand-in for that chain (to do: derive from Unk_main_vtable_005DDA9C once its base is the
// RTTI one; today that header derives from the hand-made Unk_main_vtable_00394884).
// Own members: the game's accesses to the one object of sub_DllField_000263D8 #1 (20 DllField functions, layoutunify
// cluster), a member only where 2+ functions agree on width and int/float; single-user offsets stay in the pads
// (+0xb0 u32, +0xb8 u32, +0x130..+0x13c u32).
// The constructor (DllField:0x00029230) builds the members at +0x144, +0x1a4, +0x2d4 and +0x34c.
// the six planes of the view volume; the constructor (code.bin 0x0037B6F8) copies a constant into each
struct Unk_DllField_CamPlanes {
    Unk_DllField_CamPlanes();
    Vec4 m_plane[6];
};

struct Unk_DllField_vtable_00107604 : Unk_DllField_Base {
    Unk_DllField_vtable_00107604();  // DllField:0x00029230
    virtual ~Unk_DllField_vtable_00107604();
    virtual void vf22(u32 a1, u32 a2, u32 a3);  // slot 22 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf23(u32 a1, u32 a2, u32 a3);  // slot 23 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf24(u32 a1, u32 a2, u32 a3);  // slot 24 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf25(u32 a1, u32 a2, u32 a3);  // slot 25 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf26(u32 a1, u32 a2, u32 a3);  // slot 26 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf27();  // slot 27 (typeinfer: vtable of 28 slots in the binary)

    Vec3Init m_b0;
    // current view, computed by DllField:0x000893AC from the camera's position and target
    Vec3Init m_bc;   // target - m_c8
    Vec3Init m_c8;   // the point the view is relative to (893AC subtracts it from position and target)
    Vec3Init m_d4;   // angles in degrees: asin(-dir.y), atan2(-dir.x, dir.z), 0
    f32 m_e0;    // distance position..target, at least 0.01
    u32 m_e4;    // 2
    u8 m_e8;     // 2
    u8 m_unke9[0x7];
    void* m_f0;  // 5: dereferenced by the game
    u32 m_f4;    // 2
    f32 m_f8;    // 2
    // the view to move to, same fields as +0xbc..+0xe0 (29194 copies them; 891D0 fills them from a parameter record)
    Vec3Init m_fc;
    Vec3Init m_108;
    Vec3Init m_114;
    f32 m_120;   // distance
    f32 m_124;   // field of view in radians (891D0: degrees * 0.0174533)
    f32 m_128;   // near clip
    f32 m_12c;   // far clip
    f32 m_130;   // 1.0
    f32 m_134;   // near clip + 5
    u32 m_138;
    f32 m_13c;
    u8 m_140;    // 3
    Unk_DllField_CamPlanes m_144;
    Unk_sub_main_00483114_Arg0 m_1a4;  // moves the camera between two keys
    Unk_sub_main_00484954 m_2d4;       // animation slots (28FF8)
    FieldWave m_34c;                   // shake (28FF8)
};

void f_DllField_00089030(Unk_DllField_vtable_00107604* self);

#endif
