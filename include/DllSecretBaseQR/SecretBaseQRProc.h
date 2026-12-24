#ifndef DLLSECRETBASEQR_SECRETBASEQRPROC_H
#define DLLSECRETBASEQR_SECRETBASEQRPROC_H

#include "types.h"
#include "Vec3.h"

struct SecretBaseQRProcArgs {
    s32 m_0;
    void *m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
};

class SecretBaseQRProcBase {
public:
    SecretBaseQRProcBase(SecretBaseQRProcArgs *args, s32 a, s32 b);
    virtual ~SecretBaseQRProcBase();

    u8 unk_4[0x58];
    void *m_5c;
    u8 unk_60[0x14];
};

class SecretBaseQRProcListenerA {
public:
    virtual void vf0();
};

class SecretBaseQRProcListenerB {
public:
    virtual void vf0();
};

class SecretBaseQRProc : public SecretBaseQRProcBase, public SecretBaseQRProcListenerA, public SecretBaseQRProcListenerB {
public:
    SecretBaseQRProc(SecretBaseQRProcArgs *args);
    virtual ~SecretBaseQRProc();
    virtual void vf0();

    SecretBaseQRProcArgs *m_7c;
    u8 m_80;
    void *m_88;
    void *m_8c;
    u8 m_90;
    u8 m_91;
    s32 m_94;
    s32 m_98;
    u8 m_9c;
    u8 m_9e[0x94];
    s32 m_134;
    s32 m_138;
    u32 m_13c[0x2a];
    s32 m_1e4;
    s32 m_1e8;
    s32 m_1ec;
    s32 m_1f0;
    void *m_1f4;
    s32 m_1f8;
    void *m_1fc;
    void *m_200;
    void *m_204;
    void *m_208;
    void *m_20c;
    s32 m_210;
    void *m_214;
};

struct SecretBaseQRViewBlock {
    f32 m_0, m_4, m_8, m_c, m_10, m_14, m_18, m_1c;
    s32 m_20;

    SecretBaseQRViewBlock &operator=(const SecretBaseQRViewBlock &o)
    {
        f32 a = o.m_0, b = o.m_4, c = o.m_8, d = o.m_c;
        f32 e = o.m_10, f = o.m_14, g = o.m_18, h = o.m_1c;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1c = h;
        m_20 = o.m_20;
        return *this;
    }
};

struct SecretBaseQRViewParam {
    s32 m_0;
    s32 m_4;
    SecretBaseQRViewBlock m_8;
    Vec3 m_2c;
    void *m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    u8 m_48;
    s32 m_4c;
    u8 m_50;
    u8 m_51;

    SecretBaseQRViewParam()
    {
        m_2c.x = 0.0f;
        m_2c.y = 0.0f;
        m_2c.z = 0.0f;
        m_50 = 1;
        m_44 = 0x10;
        m_48 = 1;
        m_4c = -1;
        m_51 = 1;
    }
};

struct SecretBaseQRModeParam {
    s32 m_0;
    u8 m_4;
    s32 m_8;

    SecretBaseQRModeParam() : m_0(0), m_4(2), m_8(0) {}
};

struct SecretBaseQRTextParam {
    u8 m_0;
    void *m_4;
    s32 m_8;
    s32 m_c;

    SecretBaseQRTextParam() : m_0(2), m_4(0), m_8(0), m_c(0) {}
};

struct SecretBaseQRSaveData {
    u8 unk_0[0x1c];
    u8 **m_1c;
};

#endif
