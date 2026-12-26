#ifndef INCLUDE_UNK_DLLFIELD_00030670_H
#define INCLUDE_UNK_DLLFIELD_00030670_H

#include "types.h"
#include <string.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldSysChain.h"

// Classes around DllField 00030670, a step that sets up a model and its windows.
// Names are by role or address; only what that function touches is known.

// transform node of the model (vtable slot 10 of the model returns it)
struct Unk_DllField_30670_Node {
    u8 m_00[0x4c];
    Mtx34 m_4c;
    u8 m_7c[0x88 - 0x7c];
    u32 m_88;
};

struct Unk_DllField_30670_Model {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetVisible(s32 on);
    virtual void vf8();
    virtual void vf9();
    virtual Unk_DllField_30670_Node* GetNode();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void SetScale(u32 i, f32 v);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual s32 vf24(u32 a1);  // slot 24 (0x60): per-item ready check, DllField 0002FFF8
};

// Vec3 with a fourth component; its copy constructor copies the vector, then the whole again
struct Unk_DllField_30670_Vec4 : public Vec3Copy {
    f32 w;
    Unk_DllField_30670_Vec4() {}
    Unk_DllField_30670_Vec4(const Unk_DllField_30670_Vec4& o) : Vec3Copy(o) { memcpy(this, &o, sizeof(*this)); }
};

// camera record returned by sub_004DC968
struct Unk_DllField_30670_Cam {
    u16 m_0;
    Unk_DllField_30670_Vec4 m_4;
    Vec3Copy m_14;
    Vec3 m_20;
};

struct Unk_DllField_30670_Win {
    u8 m_00[0x24];
};

struct Unk_DllField_30670_Sys;   // owner of the windows

struct Unk_DllField_this_00030670 {
    u8 m_00[0x18];
    Unk_DllField_30670_Sys* m_18;
    s32 m_1c;           // step
    u32 m_20;
    void* m_24;
    u8 m_28[0x38 - 0x28];
    u32 m_38;
    void* m_3c;
    Unk_DllField_30670_Model* m_40;
    Unk_DllField_30670_Win m_44;
    Unk_DllField_30670_Win m_68;
    Unk_DllField_30670_Win m_8c;
    void* m_b0;
};

#endif
