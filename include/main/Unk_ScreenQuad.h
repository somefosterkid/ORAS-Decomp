// The full-screen quad code.bin 0x00382FD4 draws behind the scene (names are guesses; offsets are the game's).
#ifndef MAIN_UNK_SCREENQUAD_H
#define MAIN_UNK_SCREENQUAD_H

#include "types.h"
#include "MathTypes.h"
#include "main/Unk_RenderDispatch.h"

namespace nw { namespace gfx { struct ResTexture; } }

struct Unk_QuadVertex {
    Vec3 m_pos;
    Vec4 m_color;
    f32 m_u;
    f32 m_v;
    f32 m_24[3];
};

// Two opposite corners of an axis-aligned box, 16 bytes apart (the box drawer 0x003A2E2C).
struct Unk_QuadBox {
    Vec3 m_min;
    f32 m_c;
    Vec3 m_max;
};

struct Unk_QuadCameraData {
    u8 m_0[0x540];
    Mtx44 m_proj;   // +0x540
    Mtx44 m_view;   // +0x580
    Mtx44 m_world;  // +0x5c0
};

struct Unk_QuadSurface {
    Unk_QuadCameraData *m_camera;
};

struct Unk_QuadImage {
    u32 m_0;
    u8 m_4;
    u8 m_5[3];
    s32 m_8;
    u8 m_c[0x14];
    nw::gfx::ResTexture *m_20;  // +0x20: the texture drawn into it (code.bin 0x00372C84)
    u8 m_24[0x1c];
};

struct Unk_QuadImageList {
    Unk_QuadImage *m_images;
    u16 m_count;
};

struct Unk_QuadImageTable {
    u8 m_0[0x28];
    u32 m_index[3];
};

struct Unk_QuadScene {
    u8 m_0[0x178];
    Unk_QuadImageTable *m_table;
};

struct Unk_QuadSource {
    u8 m_0[0x1c];
    void *m_buffer;
    f32 m_distance;
    u8 m_24;
    u8 m_25[0x33];
    f32 m_scroll;
};

struct Unk_QuadSamplerDesc {
    s32 m_mode;
    u8 m_4[0x54];
};

struct Unk_QuadCamera;
struct Unk_QuadViewSource;

extern "C" {
void __aeabi_vec_ctor_nocookie_nodtor(void *base, void (*ctor)(Unk_QuadVertex *), unsigned size, unsigned count);
void sub_0017C060(Unk_QuadVertex *vertex);
s32 sub_main_003031FE(s32 *guard);  // __cxa_guard_acquire
void __cxa_guard_release(s32 *guard);
s32 sub_main_0013EFB8(Unk_QuadImageTable *table, s32 id);
void sub_main_0011CEB0(Unk_QuadImage *image, s32 a1, f32 *color, s32 a3, s32 a4, s32 a5, f32 f0);
s32 sub_main_0016B5D0(Unk_QuadImage *image);
s32 sub_main_0016B620(Unk_QuadImage *image);
void sub_00176C10(Unk_QuadImage *image, f32 *left, f32 *top, f32 *right, f32 *bottom);
void sub_00175A58(Unk_QuadImage *image);
Unk_QuadViewSource *sub_main_0017A4A8();
void sub_main_0015EB50(Mtx44 *dst, Unk_QuadViewSource *source);
void sub_main_004CBDD4(Unk_QuadCamera *camera, Mtx34 *view, Mtx44 *proj);
void sub_001452B4(Mtx34 *dst, const Mtx34 *src);
void sub_main_002DB98C(Mtx44 *dst, const Mtx44 *src);
void sub_main_003AA8FC(Vec4 *dst, const Mtx34 *view, const Mtx44 *proj, f32 x, f32 y);
void sub_main_0014DBF0(Unk_QuadSamplerDesc *desc);
void sub_main_0014DA94(Unk_QuadSamplerDesc *desc);
s32 sub_00164A34(void *buffer);
void sub_main_0012B2C4(Unk_QuadSurface *surface, s32 index, s32 handle, s32 size, s32 type, s32 format, f32 u, f32 v);
void sub_main_003A3188(s32 index, f32 u, f32 v);
void sub_main_0017C064(Unk_QuadSurface *surface, s32 a1);
void sub_main_0016DF6C(const void *layout, s32 a1, s32 a2);
void sub_main_003A378C(Unk_QuadVertex *vertices, s32 count, s32 a2);
extern s32 data_00617484;  // the guard words, same addresses as Unk_RenderGlobals::m_94..m_a0
extern s32 data_00617488;
extern s32 data_0061748C;
extern s32 data_00617490;
extern const f32 data_005A4C84[4][2];
extern const u8 data_005A4CA4[];
extern const u8 data_005A4CC4[];
}

#endif
