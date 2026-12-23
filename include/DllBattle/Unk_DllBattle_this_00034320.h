#ifndef UNK_DLLBATTLE_THIS_00034320_H
#define UNK_DLLBATTLE_THIS_00034320_H
#include "types.h"
#include "Vec3.h"
// Spawn-position object read by DllBattle:0x00034320. Names are guesses.
struct Unk_DllBattle_this_00034320 {
    virtual void v00();
    virtual void v04();
    virtual const Vec3 *v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48(Vec3 *out);
    virtual const Vec3 *v4c();
    u8 m_04[0xec];
    s32 m_f0;
    s32 m_f4;
    Vec3 m_f8;
    u16 m_104;
    u16 m_106;
    u16 m_108;
};
struct Unk_DllBattle_target_00034320 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(const Vec3 *pos);
};
struct Unk_DllBattle_owner_00034320 {
    u8 m_00[8];
    Unk_DllBattle_target_00034320 *m_08;
};
#endif
