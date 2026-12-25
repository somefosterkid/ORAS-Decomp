//@flags: fpreg
//! DllField:0x000EA700 sub_DllField_000EA700
#include "types.h"
#include "Vec3.h"
#include "main/sub_main_0010018C.h"
#include "DllField/Unk_DllFieldStaticData.h"

extern "C" void *sub_DllField_0001CA98(void *);

extern Vec3 data_DllField_00000048[3];
extern Unk_DllFieldCameraParam data_DllField_0000006C[4];
extern Unk_DllFieldColor data_DllField_0000017C;
extern Vec3 data_DllField_0000018C;
extern Vec3 data_DllField_00000198;
extern Vec3 data_DllField_000001A4[4];
extern Vec3 data_DllField_000001D4;
extern Vec3 data_DllField_000001E0;
extern Vec3 data_DllField_000001EC[3];
extern Unk_DllFieldPair data_DllField_001416D0;
extern Unk_DllFieldSlot data_DllField_001416D8[13];
extern Vec3 data_DllField_00141B20;
extern Vec3 data_DllField_00141B70;
extern Vec3 data_DllField_00141BC0;
extern Vec3 data_DllField_00141C10;
extern Vec3 data_DllField_00141C60;
extern Vec3 data_DllField_00141CB0;
extern Vec3 data_DllField_00141D00;
extern Vec3 data_DllField_00141D50;
extern Vec3 data_DllField_00141DA0;
extern Vec3 data_DllField_00141DF0;
extern Vec3 data_DllField_00141E40;
extern Unk_DllFieldElem2C data_DllField_00141EAC[3];
extern Vec3 data_DllField_00141F74;
extern Unk_DllFieldTransform data_DllField_00141F88;

static __forceinline void SetColor(Unk_DllFieldColor &c, f32 r, f32 g, f32 b, f32 a) {
    c.m_0 = r;
    c.m_4 = g;
    c.m_8 = b;
    f32 a_in = a;
      c.m_c = a;
}

static __forceinline void SetParam(Unk_DllFieldCameraParam &p, f32 y, f32 z, f32 angle, f32 dist) {
    p.m_0 = 0;
    p.m_2 = 0;
    p.m_4 = 0.0f;
    p.m_8.Set(y, z);
    p.m_10 = angle;
    p.m_14 = 0.0f;
    const f32 &k = 32.0f;
    p.m_18.Set(k, 2000.0f);
    f32 dist_in = dist;
    p.m_20 = 30.0f;
    p.m_24 = dist_in;
    p.m_28 = 0.0f;
    p.m_2c = 5.0f;
    p.m_30 = 0;
    p.m_34 = 0.0f;
    p.m_3c = 0;
    p.m_38 = 15;
    p.m_40 = 0;
}

extern "C" f32 sub_DllField_000EA700(void) {
    SetColor(data_DllField_0000017C, 0.7f, 0.7f, 1.0f, 1.0f);
    data_DllField_000001D4.Set(0.0f, 0.75f, 1.45f);
    data_DllField_000001E0.Set(0.0f, -0.8f, 0.95f);
    f32 k_10 = 30.0f;
    f32 k_11 = 90.0f;
    f32 k_9 = -45.0f;
    data_DllField_000001EC[0].Set(k_9, k_10, k_11);
    data_DllField_000001EC[1].Set(0.0f, 30.0f, 120.0f);
    data_DllField_000001EC[2].Set(45.0f, 30.0f, 90.0f);
    data_DllField_001416D0.m_0 = 0;
    data_DllField_00141F74.Set(0.0f, 153.0f, 205.0f);
    data_DllField_0000018C.Set(0.0f, 0.0f, 0.0f);
    sub_main_0010018C(data_DllField_00141EAC, sub_DllField_0001CA98, sizeof(Unk_DllFieldElem2C), 3);
    data_DllField_00141F88.m_0.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141F88.m_c = 1.0f;
    data_DllField_00141F88.m_10 = 1.0f;
    data_DllField_00141F88.m_14.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00000198.Set(0.0f, 13.5f, 0.0f);
    const f32 &k = 35.0f;
    const f32 &k_2 = -16.74f;
    const f32 &k_3 = 0.0f;
    const f32 &k_4 = 161.8f;
    SetParam(data_DllField_0000006C[0], k, k_2, k_3, k_4);
    SetParam(data_DllField_0000006C[1], 35.0f, -16.74f, 0.0f, 161.8f);
    f32 k_6 = -23.43f;
    f32 k_6_in = k_6;
    f32 k_7 = 0.0f;
    f32 k_8 = 141.58f;
    f32 k_5 = 18.73f;
    SetParam(data_DllField_0000006C[3], k_5, k_6_in, k_7, k_8);
    SetParam(data_DllField_0000006C[2], 21.0f, -29.74f, 90.0f, 250.8f);
    data_DllField_00000048[0].Set(0.0f, 0.0f, 0.0f);
    data_DllField_00000048[1].Set(0.0f, 0.0f, 0.0f);
    data_DllField_00000048[2].Set(0.0f, 0.0f, 0.0f);
    data_DllField_000001A4[0].Set(-10.0f, 30.0f, 0.0f);
    data_DllField_000001A4[1].Set(10.0f, 30.0f, 0.0f);
    data_DllField_000001A4[2].Set(-10.0f, -30.0f, 0.0f);
    data_DllField_000001A4[3].Set(10.0f, -30.0f, 0.0f);
    data_DllField_001416D8[0].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[1].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[2].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[3].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[4].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[5].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[6].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[7].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[8].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[9].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[10].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[11].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_001416D8[12].m_38.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141B20.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141B70.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141BC0.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141C10.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141C60.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141CB0.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141D00.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141D50.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141DA0.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141DF0.Set(0.0f, 0.0f, 0.0f);
    data_DllField_00141E40.Set(0.0f, 0.0f, 0.0f);
    return k_7;
}
