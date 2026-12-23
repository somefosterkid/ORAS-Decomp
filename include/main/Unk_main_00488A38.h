#ifndef MAIN_UNK_MAIN_00488A38_H
#define MAIN_UNK_MAIN_00488A38_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec8_00396570.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "main/Unk_ScreenQuad.h"
#include "main/Unk_TargetDesc.h"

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

class Unk_main_00488A38 {
public:
    u8 m_0[0x164];
    s32 m_memberNum;                      // +0x164
    u8 m_168[0x14];
    u32 m_17c;                            // +0x17C
    u8 m_180[4];
    s32 m_184;                            // +0x184
    s32 m_188;                            // +0x188
    Unk_main_vtable_005DDF40 *m_18c;      // +0x18C
    u8 m_190[0x64];
    s32 m_thumbNum;                       // +0x1F4
    Unk_QuadImage m_images[51];           // +0x1F8
    Unk_QuadDraw_00488A38 m_draws[51];    // +0xEB8
    Unk_QuadDraw_00488A38 m_draws2[51];   // +0x1C44
    Unk_TexRef_00488A38 m_texs[51];       // +0x29D0
    u8 m_kinds[51];                       // +0x2C34
    u8 m_2c67[0x3a80 - 0x2c67];
    u32 m_res[4];                         // +0x3A80
    struct {
        Unk_main_vtable_005DDFFC *m_object;
        u8 m_4[0xc];
    } m_models[4];                        // +0x3A90
    u32 m_3ad0;                           // +0x3AD0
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
