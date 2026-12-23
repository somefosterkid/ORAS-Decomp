#ifndef DLLSKYTRIP_UNK_DLLSKYTRIP_FLYER_00007130_H
#define DLLSKYTRIP_UNK_DLLSKYTRIP_FLYER_00007130_H
#include "types.h"
#include "Vec3.h"

// Vec3 with a filling constructor, for the direction table of 0x00007130.
struct Unk_DllSkyTrip_Direction_00007130 : public Vec3 {
    Unk_DllSkyTrip_Direction_00007130(f32 a, f32 b, f32 c) { Set(a, b, c); }
};

// Model driven by 0x00007130; only the virtual slots it calls are typed.
class Unk_DllSkyTrip_FlyerModel_00007130 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual f32 vd0(s32 i);
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4();
    virtual f32 ve8(s32 i);
    virtual void vec(); virtual void vf0();
    virtual s32 vf4(s32 i);
};

struct Unk_DllSkyTrip_Flyer_00007130 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_pad3[9];
    Vec3 m_c;
    u8 m_pad18[0xC];
    f32 m_24;
    f32 m_28;
    u8 m_pad2c[0xC];
    f32 m_38;
    u8 m_pad3c[0x24];
    f32 m_60;
    u8 m_pad64[0x21];
    u8 m_85;
    u8 m_pad86[2];
    Vec3 m_88;
    f32 m_94;
    f32 m_98;
    f32 m_9c;
    f32 m_a0;
    f32 m_a4;
    u8 m_padA8[0xC];
    Unk_DllSkyTrip_FlyerModel_00007130 *m_b4[2];
    u8 m_padBc[0xA8];
    void *m_164;
};
#endif
