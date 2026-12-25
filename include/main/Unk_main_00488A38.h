#ifndef MAIN_UNK_MAIN_00488A38_H
#define MAIN_UNK_MAIN_00488A38_H

#include "types.h"
#include "HeapNew.h"
#include "MathTypes.h"
#include "Unk_Rec8_00396570.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "main/Unk_ScreenQuad.h"
#include "main/Unk_TargetDesc.h"

// Allocates an array from a heap (code.bin 0x00123574).
void *operator new[](size_t size, Unk_main_Heap *heap);

// Types of the thumbnail builder at code.bin 0x00488A38; all names are guesses, offsets and widths are the game's.
struct Unk_main_vtable_005DDF40;
struct Unk_Gfx_00488A38;

struct Unk_Env_00488A38 {
    u32 m_0;
    Unk_main_Heap *m_4;  // +0x4
};

// A linear-memory texture reference: address, size, format.
struct Unk_TexRef_00488A38 {
    u32 m_address;
    u16 m_width;
    u16 m_height;
    u8 m_format;
    u8 m_valid;
};

struct Unk_CmdSlot_00488A38 {
    u32 *m_0;
    u32 m_4;
    u32 *m_8;
    u32 m_c;
};

// The 0x44-byte draw object filled by sub_main_00380B58 / sub_main_00380A2C.
struct Unk_QuadDraw_00488A38 {
    u32 m_0;
    Unk_TexRef_00488A38 m_tex;       // +0x4
    Unk_CmdSlot_00488A38 m_slots[3];  // +0x10
    void *m_40;                      // +0x40
};

class Unk_UserDataRef_00488A38 {
public:
    const u8 *m_vtbl;
    const void *m_data;
};

// What 0x00488648 reads from the user data of one member: "LightPowScale", "UvScale" and an index.
struct Unk_MemberParam_00488A38 {
    Unk_MemberParam_00488A38();  // out of line and empty (code.bin 0x00488308)
    Vec4 m_lightPowScale;
    Vec4 m_uvScale;  // +0x10
    s32 m_20;        // +0x20
};

// A direction or position and a fourth word that is copied on its own (0x00488384).
struct Unk_VecWord_00488A38 {
    Vec3 m_vec;
    f32 m_w;  // +0xC
};

// The bounding box of the model, two corners.
struct Unk_Bounds_00488A38 {
    void SetMin(const Vec3 &v) { m_min.m_vec = v; m_min.m_w = 0.0f; }
    void SetMax(const Vec3 &v) { m_max.m_vec = v; m_max.m_w = 0.0f; }

    Unk_VecWord_00488A38 m_min;
    Unk_VecWord_00488A38 m_max;  // +0x10
};

class Unk_main_00488A38 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(s32 member, s32 index, Vec4 *out);  // slot 21, +0x54

    u8 m_4[0x160];
    s32 m_memberNum;                      // +0x164
    u8 m_168[0x14];
    u32 m_17c;                            // +0x17C
    u8 m_180[4];
    s32 m_184;                            // +0x184
    s32 m_188;                            // +0x188
    Unk_main_vtable_005DDF40 *m_18c;      // +0x18C
    Unk_MemberParam_00488A38 *m_params;   // +0x190: one for each member
    Unk_Bounds_00488A38 m_bounds;         // +0x194: from the user data "$BBoxMinMax"
    u8 m_1b4[0x20];
    f32 m_minY;                           // +0x1D4: m_bounds.m_min.y
    f32 m_maxY;                           // +0x1D8: m_bounds.m_max.y
    u8 m_1dc[0x18];
    s32 m_thumbNum;                       // +0x1F4
    Unk_QuadImage m_images[51];           // +0x1F8
    Unk_QuadDraw_00488A38 m_draws[51];    // +0xEB8
    Unk_QuadDraw_00488A38 m_draws2[51];   // +0x1C44
    Unk_TexRef_00488A38 m_texs[51];       // +0x29D0
    u8 m_kinds[51];                       // +0x2C34
    Vec4 m_2c68[17][6];                   // +0x2C68: filled by slot 21
    Vec4 m_32c8[17][6];                   // +0x32C8
    u8 m_3928[0x158];
    u32 m_res[4];                         // +0x3A80
    struct {
        Unk_main_vtable_005DDFFC *m_object;
        u8 m_4[0xc];
    } m_models[4];                        // +0x3A90
    u32 m_3ad0;                           // +0x3AD0
    u8 m_3ad4[0x10];
    Unk_VecWord_00488A38 m_3ae4;          // +0x3AE4
};

struct Unk_ThumbArg_00488A38 {
    const Unk_Env_00488A38 *m_env;       // +0x0
    Unk_Gfx_00488A38 *m_gfx;             // +0x4
    Unk_main_vtable_005DDF40 *m_manager; // +0x8
    s32 m_area;                          // +0xC
    s32 m_areaMode;                      // +0x10
    u32 m_address;                       // +0x14
    u32 m_18;
    Unk_main_00488A38 *m_other;          // +0x1C
};

#endif
