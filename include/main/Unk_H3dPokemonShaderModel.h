#ifndef MAIN_UNK_H3DPOKEMONSHADERMODEL_00489CD8_H
#define MAIN_UNK_H3DPOKEMONSHADERMODEL_00489CD8_H

#include "types.h"
#include <stddef.h>
#include "MathTypes.h"
#include "main/Unk_main_vtable_005E1940.h"
#include "iface/Unk_iface_gfl_grp_g3d_H3dMeshListener.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

// The full 0x3B04-byte layout of the object built by ctor 0x00489CD8 (callers see the virtual-call view Unk_sub_00489CD8 of
// Unk_main_vtable_005E1940.h). RTTI: xy_system::H3dPokemonShaderModel : H3dShaderModel :
// gfl::grp::g3d::H3dModel, second base H3dMeshListener at +0x17C. Member names are guesses (offsets are the game's).

// element classes of the model's arrays, named by their constructor's address
class Unk_sub_00137D54 {
public:
    Unk_sub_00137D54();
    u8 unk_0[0x40];
};
class Unk_sub_00380C6C {
public:
    Unk_sub_00380C6C();
    u8 unk_0[0x44];
};
class Unk_sub_00149850 {
public:
    Unk_sub_00149850();
    u8 unk_0[0x10];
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

// H3dModel: the layout object 0x0039BAA4 and the words behind it
class Unk_sub_00489CD8_Model : public Unk_sub_0039BAA4 {
public:
    Unk_sub_00489CD8_Model() : m_160(0), m_164(0), m_168(0), m_16C(0), m_170(0), m_174(0x31), m_178(0) {}
    virtual void vf19();
    void* m_160;
    void* m_164;
    u32 m_168;
    u32 m_16C;
    void* m_170;
    u32 m_174;    // flags
    void* m_178;
};

// H3dShaderModel / H3dPokemonShaderModel (one class here: only the last vtable is stored)
class Unk_main_H3dPokemonShaderModel : public Unk_sub_00489CD8_Model, public Unk_iface_gfl_grp_g3d_H3dMeshListener {
public:
    Unk_main_H3dPokemonShaderModel();
    virtual void vf20();
    static void* operator new(size_t size, Unk_main_Heap* heap) throw() { return sub_001235A8(size, heap); }
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65(const Unk_main_005E1940_Arg* a, const Unk_main_005E1940_Arg* b, void* resource, u32 zero,
                      const Unk_main_005E1940_SetupParam* param);
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    void* m_180;
    u32 m_184;
    u8 unk_188[8];
    u32 m_190;
    Vec4Init m_194;
    Vec4Init m_1A4;
    u8 unk_1B4[0x28];
    f32 m_1DC[6];
    u8 unk_1F4[4];
    Unk_sub_00137D54 m_1F8[0x33];
    Unk_sub_00380C6C m_EB8[0x33];
    Unk_sub_00380C6C m_1C44[0x33];
    u8 unk_29D0[0x298];
    Unk_sub_00149850 m_2C68[0x66];
    Unk_sub_00149850 m_32C8[0x66];
    u8 unk_3928[8];
    Unk_sub_00489CD8_Color m_3930;
    u32 m_3940[4];
    Unk_sub_00374E7C m_3950[4];
    u32 m_3A80[4];
    Unk_sub_00489CD8_Quad m_3A90[4];
    s32 m_3AD0[4];
    u32 m_3AE0;
    u8 unk_3AE4[0x20];
};

#endif
