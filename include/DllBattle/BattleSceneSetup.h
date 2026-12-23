#ifndef DLLBATTLE_BATTLESCENESETUP_H
#define DLLBATTLE_BATTLESCENESETUP_H

// The records the battle screen setup (DllBattle 0x00038E18) builds on its stack and hands to the renderer.
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "main/Unk_Rec64.h"
#include "main/Unk_Rec64Table.h"
#include "main/Unk_main_0037858C.h"
#include "DllKawaigari/KgScene.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"

class Unk_main_vtable_005DECDC;
class Unk_main_vtable_005DDA20;
class Unk_main_00392D40;
struct Unk_DllBattle_Obj80;

struct Unk_DllBattle_Vf14Res {
    u8 unk_0[0x34];
    void *m_34;
};

// the object at +0x1d8 (8 bytes)
struct Unk_DllBattle_Obj1D8 {
    virtual void vf0();
    virtual void vf1();
    virtual void Init(Unk_DllBattle_Obj *gfx, s32 a);
};

struct Unk_DllBattle_PrintDesc {
    Unk_DllBattle_PrintDesc() : m_0(0), m_1(0), m_4(0), m_8(0), m_c(0) {}
    u8 m_0;
    u8 m_1;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_DllBattle_Color {
    Unk_DllBattle_Color(u8 r_, u8 g_, u8 b_, u8 a_) : r(r_), g(g_), b(b_), a(a_) {}
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

// the text object at +0x1dc (0x94 bytes)
struct Unk_DllBattle_Obj1DC {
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
    virtual void Init(Unk_DllBattle_Obj *gfx, const Unk_DllBattle_PrintDesc *desc);
};

// 0x00392D40's size records: built by sub_DllBattle_000D065C through the array constructor helper
struct Unk_DllBattle_SizeSlot {
    s32 m_0;
    u8 m_4;
};

struct Unk_DllBattle_SceneLimits {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

// Unk_DemoSceneLayer's fields, as this module builds an array of them (ctor sub_DllBattle_000D0670)
struct Unk_DllBattle_Layer {
    s32 m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c;
    s8 m_40;
    s32 m_44, m_48;
    s8 m_4c;
    s32 m_50, m_54, m_58, m_5c, m_60;
};

struct Unk_DllBattle_SceneInit {
    Unk_DllBattle_SceneInit()
        : m_0(0x100), m_4(8), m_8(8), m_c(8), m_10(4), m_14(0x100), m_18(8), m_1c(8), m_20(8), m_24(8), m_28(0),
          m_2c(0), m_30(1), m_34(0), m_38(2), m_3c(0)
    {
    }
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
    Unk_DllBattle_SizeSlot *m_28;
    Unk_DllBattle_SceneLimits *m_2c;
    s32 m_30;
    Unk_DllBattle_Layer *m_34;
    s32 m_38;
    Unk_DllBattle_SizeSlot *m_3c;
};

// three vectors copied from a code.bin table and adjusted
struct Unk_DllBattle_LightSet {
    Vec3 m_0[3];
};

// 0x003953D0's desc
struct Unk_DllBattle_Desc88 {
    Unk_DllBattle_Desc88()
        : m_0(0x180), m_4(8), m_8(0x100), m_c(0x100), m_10(0x40), m_14(0x40), m_18(0x40), m_1c(0x40), m_20(0x100),
          m_24(0x100), m_28(0x100), m_2c(0x80), m_30(0x100), m_34(0x100), m_38(1)
    {
    }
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
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_38;
};

// cleared by 0x003821DC
struct Unk_DllBattle_StencilInit {
    s32 m_0;
    s32 m_4;
    u8 m_8;
    s32 m_c;
    s32 m_10;
};

// the background's setup record (DllBackGround 0x00001ED8)
struct Unk_DllBattle_BgInit {
    Unk_DllBattle_BgInit() : m_8(0), m_2c(0), m_30(1), m_34(0), m_38(0), m_3c(0), m_60(0x10000) {}
    Unk_DllBattle_Obj *m_0;
    Unk_DllBattle_Obj *m_4;
    void *m_8;
    Unk_main_vtable_005DECDC *m_c;
    Unk_main_vtable_005DDA20 *m_10;
    Unk_DllBattle_Gfx *m_14;
    Unk_main_0037858C *m_18;
    Unk_main_vtable_005E1930 *m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    u8 m_34;
    Unk_DllBattle_Obj *m_38;
    s32 m_3c;
    void *m_40;
    s32 m_44;
    s32 m_48;
    u8 unk_4c[0x12];
    u8 m_5e;
    s32 m_60;
};

// DllBackGround 0x0000183C's record
struct Unk_DllBattle_BgSlots {
    Unk_DllBattle_BgSlots() : m_8(0xe), m_c(1), m_10(0x14), m_14(0x15), m_18(0x16) {}
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
};

// a 16-byte node name, the 12th character is a running digit
struct Unk_DllBattle_NodeName {
    u32 m_0[2];
    char m_8[4];
    u32 m_c;
};

struct Unk_DllBattle_Data000E2FA4 {
    u8 unk_0[0x2a8];
    Unk_DllBattle_NodeName m_2a8;
    Unk_DllBattle_NodeName m_2b8;
};

extern Unk_DllBattle_Data000E2FA4 data_DllBattle_000E2FA4;
extern Unk_DllBattle_LightSet data_0066EDA4[];
extern u32 data_005A46B0;
extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;
extern u8 data_DllBattle_000E0BD0[];
extern const f32 data_DllBattle_00012ABC[];

#endif
