#ifndef INCLUDE_UNK_DLLSKYTRIP_000062A4_DESCS_H
#define INCLUDE_UNK_DLLSKYTRIP_000062A4_DESCS_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_0000C6AC_Arg0.h"

// Stack descriptions built by sub_DllSkyTrip_000062A4 (the sky trip's model and texture setup). Names and field
// meanings are guesses; offsets are the game's.

struct Unk_DllSkyTrip_Uv {
    f32 x;
    f32 y;

    __forceinline void Put(f32 x_, f32 y_) {
        x = x_;
        y = y_;
    }
};

// one of nine texel offsets (3 x 3) of a constant buffer
struct Unk_DllSkyTrip_TexelOffset {
    u32 m_0;
    Unk_DllSkyTrip_Uv m_uv;
    u32 m_c;
};

struct Unk_DllSkyTrip_HeapDesc {
    s32 m_0;
    u8 m_4;

    Unk_DllSkyTrip_HeapDesc() {
        m_0 = 0x80;
        m_4 = 1;
    }
};

// handed to the constructor of the view (sub_main_00392D40)
struct Unk_DllSkyTrip_ViewDesc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    Unk_DllSkyTrip_HeapDesc *m_28;
    s32 m_2c;
    s32 m_30;
    Unk_sub_DllSkyTrip_0000C6AC_Arg0 *m_34;
    s32 m_38;
    s32 m_3c;

    Unk_DllSkyTrip_ViewDesc() {
        m_0 = 0x100;
        m_4 = 8;
        m_8 = 8;
        m_c = 8;
        m_10 = 4;
        m_14 = 0x100;
        m_18 = 8;
        m_1c = 8;
        m_20 = 8;
        m_24 = 8;
        m_28 = 0;
        m_2c = 0;
        m_30 = 1;
        m_34 = 0;
        m_38 = 2;
        m_3c = 0;
    }
};

// render target description (handed to sub_main_0038CDCC)
struct Unk_DllSkyTrip_TargetDesc {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    f32 m_3c;
    f32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;

    void Init() {
        m_0 = 2;
        m_4 = 0x200;
        m_8 = 0x100;
        m_c = 0x8058;
        m_10 = 0;
        m_14 = 0x20000;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 1;
        m_2c = 0x2000000;
        m_30 = 0;
        m_34 = 0;
        m_38 = 1;
        m_3c = 0.0f;
        m_40 = 1.0f;
        m_44 = 4;
        m_48 = 0;
    }
};

// the parameters sub_main_00372C14 fills
struct Unk_DllSkyTrip_PassDesc {
    u32 m_0;
    u32 m_4;
    u8 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    Vec3 m_18;  // colour
    f32 m_24;  // its alpha
    f32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    const Unk_DllSkyTrip_TexelOffset *m_3c;
    u32 m_40;
    u32 m_44;
    u32 m_48;

    void Init() {
        m_18.Set(0.0f, 0.0f, 0.0f);
        m_24 = 1.0f;
    }
};

// the material description sub_main_003821DC constructs
struct Unk_DllSkyTrip_MaterialDesc {
    u32 m_0;
    u32 m_4;
    u8 m_8;
    u32 m_c;
    Unk_DllSkyTrip_PassDesc *m_10;
};

// an 8-bit colour kept in the code's literal pool
struct Unk_DllSkyTrip_Color8 {
    u8 m_r;
    u8 m_g;
    u8 m_b;
    u8 m_a;
};

// a render target description that starts out initialised
struct Unk_DllSkyTrip_TargetDescInit : public Unk_DllSkyTrip_TargetDesc {
    Unk_DllSkyTrip_TargetDescInit() { Init(); }
};

#endif
