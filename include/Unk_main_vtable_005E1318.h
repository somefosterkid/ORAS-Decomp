#ifndef UNK_MAIN_VTABLE_005E1318_H
#define UNK_MAIN_VTABLE_005E1318_H
#include "Vec4Val.h"
#include "MathTypes.h"

#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "iface/Unk_iface_gfl_grp_g3d_H3dMeshListener.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

// element classes of the model's arrays, named by their constructor's address
class Unk_sub_00137D54 {
public:
    Unk_sub_00137D54();
    ~Unk_sub_00137D54();
    u8 unk_0[0x40];
};
class Unk_sub_00380C6C {
public:
    Unk_sub_00380C6C();
    ~Unk_sub_00380C6C();
    u8 unk_0[0x44];
};
class Unk_sub_00149850 {
public:
    Unk_sub_00149850();
    Vec4Val m_value;
};

// four floats set together
struct Unk_sub_00489CD8_Color {
    f32 r, g, b, a;
    void Set(f32 r_, f32 g_, f32 b_, f32 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

// four words cleared together
struct Unk_sub_00489CD8_Quad {
    u32 a, b, c, d;
    void Clear() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
    }
};

class Unk_main_vtable_005E1318;
void sub_00489BC4(Unk_main_vtable_005E1318* self);

// RTTI: xy_system::H3dPokemonShaderModel : H3dShaderModel, second base gfl::grp::g3d::H3dMeshListener at +0x17C
// (vtables 005E1318 and +0x12C, 0x3B04 bytes, constructor 0x00489CD8). Member names are guesses.
class Unk_main_vtable_005E1318 : public Unk_main_vtable_005E118C, public Unk_iface_gfl_grp_g3d_H3dMeshListener {
public:
    Unk_main_vtable_005E1318();
    virtual ~Unk_main_vtable_005E1318();  // D1 0x00489FE8, D0 0x00489F38
    virtual void OnMesh(Unk_EdgeModel* model, u32 a2, u32 a3, Unk_EdgeContext* ctx);  // slot 72, 0x00489B2C; also the listener's slot 2

    // +0x180 is the listener base's m_4
    u32 m_184;
    u32 m_188;
    void* m_18c;
    u32 m_190;
    Vec4Init m_194;
    Vec4Init m_1A4;
    u8 unk_1B4[0x28];
    f32 m_1DC[6];
    void* m_1f4;  // +0x1F4
    Unk_sub_00137D54 m_1F8[0x33];
    Unk_sub_00380C6C m_EB8[0x33];
    Unk_sub_00380C6C m_1C44[0x33];
    u8 unk_29D0[0x298];
    Unk_sub_00149850 m_2C68[0x66];
    Unk_sub_00149850 m_32C8[0x11][6];  // +0x32C8: six four-float values per row (0x00489934)
    u32 m_3928;
    u32 m_392c;
    Vec4 m_3930;
    u32 m_3940[4];
    Unk_sub_00374E7C m_3950[4];
    u32 m_3A80[4];
    Unk_sub_00489CD8_Quad m_3A90[4];
    s32 m_3AD0[4];
    u32 m_3AE0;
    u8 unk_3AE4[0x20];
};

#endif
