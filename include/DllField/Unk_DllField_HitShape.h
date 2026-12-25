#ifndef G6_UNK_DLLFIELD_HITSHAPE_H
#define G6_UNK_DLLFIELD_HITSHAPE_H
#include "types.h"
#include "Vec3.h"
// g6t963: DllField 0x000A1798 builds a model's shape twice (cell units, then world units = cells x 18) from a shape
// record and hands the descriptor to two imports (0x00004DF0, 0x000021E0). Kind 0 = box (size), kind 1 = the
// record's cylinder form (two s32 words, two small ints); the descriptor ctors are header-inline.
struct Unk_DllField_HitShapeIds {      // what the cylinder ctor writes first
    s32 m_4;        // +0x4 (-1)
    s32 m_8;        // +0x8 (9)
};
struct Unk_DllField_HitCylParams {
    f32 m_radius;   // +0x4
    s32 m_8;        // +0x8
    f32 m_c;        // +0xc
    f32 m_10;       // +0x10
};
struct Unk_DllField_HitBoxParams {
    Vec3 m_size;    // +0x4
    f32 m_10;       // +0x10
};
union Unk_DllField_HitShapeParams {
    Unk_DllField_HitShapeIds m_ids;
    Unk_DllField_HitCylParams m_cyl;
    Unk_DllField_HitBoxParams m_box;
};
struct Unk_DllField_HitShapeDesc {      // 0x2c bytes, on the stack
    u16 m_type;                         // +0x0
    Unk_DllField_HitShapeParams m_p;    // +0x4
    Vec3 m_14;                          // +0x14
    Vec3 m_20;                          // +0x20
};
struct Unk_DllField_HitCylDesc : public Unk_DllField_HitShapeDesc {
    Unk_DllField_HitCylDesc() {
        m_type = 1;
        m_p.m_ids.m_4 = -1;
        m_p.m_ids.m_8 = 9;
        m_p.m_cyl.m_c = 0.0f;
        m_p.m_cyl.m_10 = 0.0f;
        m_14 = Vec3Init(1.0f, 1.0f, 1.0f);
        m_20 = Vec3Init(1.0f, 1.0f, 1.0f);
    }
};
struct Unk_DllField_HitBoxDesc : public Unk_DllField_HitShapeDesc {
    explicit Unk_DllField_HitBoxDesc(const Vec3 &size) {
        m_type = 0;
        m_p.m_box.m_size.x = size.x;
        m_p.m_box.m_size.y = size.y;
        m_p.m_box.m_size.z = size.z;
        m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
        m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
    }
};
struct Unk_DllField_HitCylRec {         // +0x28 of a shape record, kind 1
    f32 m_radius;
    s16 m_2c;
    s8 m_2e;
    u8 m_2f;
};
struct Unk_DllField_HitBoxRec {         // +0x28 of a shape record, kind 0 (cells)
    u16 m_x;
    u16 m_z;
    f32 m_y;
};
union Unk_DllField_HitRecParams {
    Unk_DllField_HitCylRec m_cyl;
    Unk_DllField_HitBoxRec m_box;
};
struct Unk_DllField_HitShapeRec {
    u16 m_id;                           // +0x0
    u16 m_02;                           // +0x2 (0xab / 0xac for the two players, 00017614)
    u8 m_04[8];
    u16 m_0c;                           // +0xc
    u8 m_0e[0x24 - 0xe];
    u32 m_kind;                         // +0x24 (0 = box)
    Unk_DllField_HitRecParams m_p;      // +0x28
};
struct Unk_DllField_HitRes {
    u8 m_00[0x1c];
    char m_name[0x20];                  // +0x1c
};
struct Unk_DllField_HitBounds8 {
    f32 m_v[8];
};
struct Unk_DllField_HitInfo {           // what 0x00000B50 returns
    Unk_DllField_HitBounds8 m_bounds;   // +0x0
    Vec3 m_center;                      // +0x20
};
class Unk_DllField_HitObj;
struct Unk_DllField_HitScene {
    u8 m_00[0x4c];
    u32 m_4c;                           // +0x4c
};
struct Unk_DllField_HitWorld {
    u8 m_00[0x60];
    Unk_DllField_HitScene *m_scene;     // +0x60
    u8 m_64[0x90];
    u32 m_f4;                           // +0xf4
};
struct Unk_DllField_HitModel {
    u8 m_00[8];
    Unk_DllField_HitRes *m_res;         // +0x8
    Unk_DllField_HitObj *m_obj;         // +0xc
    u8 m_10[0x24];
    Unk_DllField_HitWorld *m_world;     // +0x34
    u8 m_38[0x78];
    Unk_DllField_HitBounds8 m_bounds;   // +0xb0
    Vec3 m_center;                      // +0xd0
    Vec3 m_dc;                          // +0xdc
    Vec3 m_e8;                          // +0xe8
};
#endif
