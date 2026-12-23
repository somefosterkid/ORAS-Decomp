#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_000018BC_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_000018BC_H
#include "types.h"
#include "Vec3.h"

class Unk_DllPhotoSaverSecretBase_000018BC_Self {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual s32 v3C(s32 index);

    u8 pad_4[0x70];
    u8 m_74[0xC];
    void *m_80;
    void *m_84;
};

struct Unk_DllPhotoSaverSecretBase_000018BC_Arg {
    s32 m_0;
    void *m_4;
    s32 m_8;
    s32 m_C;
    void *m_10;
};

struct Unk_DllPhotoSaverSecretBase_00005520 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 pad_C[5];
    s32 m_20[4];
};

struct Unk_DllPhotoSaverSecretBase_00005568 {
    Vec3 m_0;
    f32 m_C;
    f32 m_10;
    Vec3 m_14;
};

struct Unk_DllPhotoSaverSecretBase_Ids {
    s32 m_0[2];
};

struct Unk_DllPhotoSaverSecretBase_00003000 {
    s32 m_0[2];
    Unk_DllPhotoSaverSecretBase_Ids m_8;
};

struct Unk_DllPhotoSaverSecretBase_00003078 {
    void *m_0;
    void *m_4;
    s32 m_8[6];
    f32 m_20;
    f32 m_24;
    f32 m_28;
    s32 m_2C[6];
    void *m_44;
    s32 m_48;
    void *m_4C;
    void *m_50;
};

struct Unk_DllPhotoSaverSecretBase_Rect {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
};

#endif
