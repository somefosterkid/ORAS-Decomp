#ifndef DLLSPARRING_UNK_DLLSPARRING_DIGITVIEW_H
#define DLLSPARRING_UNK_DLLSPARRING_DIGITVIEW_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllSparring/Tbl.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"

class Unk_DllSparring_this_0000A460;

// Names are guesses; only the offsets and vtable slots are the game's (DllSparring 0x0001450C).

// four floats returned through a hidden pointer (vtable slot 13 of the view)
struct Unk_DllSparring_QuatRet : Unk_DllSparring_Quat {
    Unk_DllSparring_QuatRet() {}
    Unk_DllSparring_QuatRet(const Unk_DllSparring_QuatRet &o) : Unk_DllSparring_Quat(o) {}
};

// the model the pool hands out for a handle
struct Unk_DllSparring_Model {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void SetRotate(const Unk_DllSparring_Quat &q);  // slot 12
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void SetTranslate(const Vec3 &v);  // slot 17
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void SetMtx(const Mtx34 &m);  // slot 21
    virtual void vf22();
    virtual void SetScale(const Vec3 &v);  // slot 23
    u8 m_unk04[0xa0];
    s32 m_a4;
};

// the object at +0xb0 of the view
struct Unk_DllSparring_Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void SetTranslate(const Vec3 &v);  // slot 12
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void SetScale(const Vec3 &v);  // slot 23
    virtual Vec3Ret GetScale();            // slot 24
};

// the object that owns the three models
struct Unk_DllSparring_DigitView {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_DllSparring_QuatRet GetRotate();  // slot 13
    virtual Vec3Ret GetTranslate();            // slot 14
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual Mtx34 GetMtx();  // slot 22
    u8 m_unk04[0xc];
    Vec3 m_10;
    u8 m_unk1c[0x44];
    Mtx34 m_60;
    u8 m_unk90[0x20];
    Unk_DllSparring_Node *m_b0;
    u8 m_unkb4[0x24];
    u32 m_d8;  // wanted bits
    u32 m_dc;  // shown bits
    s32 m_e0[3];  // handles
};

struct Unk_DllSparring_ModelPool : Tbl {
    u32 m_8;
    const s32 *m_c;   // per kind: capacity
    const s32 *m_10;  // per kind: used
    bool CanAlloc(s32 kind) const { return m_c[kind] > m_10[kind]; }
};

struct Unk_DllSparring_Scene {
    u32 m_0;
    Unk_DllSparring_ModelPool *m_4;
    Unk_DllSparring_this_0000A460 *m_8;
    u8 m_unkc[0xd0];
    u8 m_dc;
};

struct Unk_DllSparring_SceneRef {
    u8 m_unk00[0xc];
    Unk_DllSparring_Scene *m_c;
};

#endif
