#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_STEP5680_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_STEP5680_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllHologramMail_Pair {
    void *m_0;
    void *m_4;
};

struct Unk_DllHologramMail_State {
    u32 m_0;
    void *m_4;
};

class Unk_DllHologramMail_vtable_0000F04C;
typedef void (Unk_DllHologramMail_vtable_0000F04C::*Unk_DllHologramMail_StateFn)();
class Unk_DllHologramMail_Obj88 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();
    u8 m_pad4[0x20];
    Unk_DllHologramMail_Pair m_24;
};

class Unk_DllHologramMail_ObjA4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_DllHologramMail_Obj8C {
    u8 m_pad0[0x20];
    u8 m_20;
};

struct Unk_DllHologramMail_Cmd {
    u8 m_0;
    Vec3 m_4;
    Vec3 m_10;
};

struct Unk_DllHologramMail_E000 {
    u8 m_pad0[0xC];
    Unk_DllHologramMail_StateFn m_c;
    Unk_DllHologramMail_StateFn m_14;
};
#endif
