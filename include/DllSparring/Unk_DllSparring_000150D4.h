#ifndef UNK_DLLSPARRING_000150D4_H
#define UNK_DLLSPARRING_000150D4_H
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Tbl.h"

// Object reached through its vtable: slots 0x5C, 0x98 and 0xA8 are called. Method names are guesses.
struct Unk_DllSparring_000150D4_Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(u32 a1, u32 a2, u32 a3, s32 a4);
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44(const Vec3 *position);
    virtual void v48();
    virtual void v4C(const Unk_DllSparring_Quat &rotation);
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void SetScale(const Vec3 &scale);
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void SetVisible(s32 visible);
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void GetPosition(s32 index, Vec3 *out);
    virtual void vAC();
    virtual void vB0();
    virtual void vB4(u32 a1, s32 a2);
};

struct Unk_DllSparring_000150D4_Self : public Unk_DllSparring_000150D4_Obj {
    s32 m_done;
    u8 unk_8[0xE4];
    f32 m_scale;
    f32 m_rate;
    s32 m_state;
    s32 m_wait;
};

struct Unk_DllSparring_000150D4_Res {
    void *m_0;
    Tbl *m_tbl;
    s32 m_8;
};

struct Unk_DllSparring_000150D4_Arg {
    u8 unk_0[0xC];
    Unk_DllSparring_000150D4_Res *m_res;
};
#endif
