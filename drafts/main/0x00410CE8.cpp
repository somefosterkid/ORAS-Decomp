//@flags: fpreg
//! 0x00410CE8 sub_main_00410CE8
#include "types.h"
#include "Unk_Rec64_00300CDC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

// Float blocks copied as whole records (vldmia/vstmia pairs in the game).
struct Unk_F32x7_00410CE8 {
    f32 m[7];
};

struct Unk_F32x8_00410CE8 {
    f32 m[8];
};

// Source image: magic word, then a 7-float block and an 8-float block (0x40 bytes).
struct Unk_Img_00410CE8 {
    s32 magic;
    Unk_F32x7_00410CE8 a;
    Unk_F32x8_00410CE8 b;
};

// Destination object: only the fields touched here (offsets 0x38, 0x3C, 0x58).
struct Unk_Dst_00410CE8 {
    u8 m_pad[0x38];
    s32 m_38;
    Unk_F32x7_00410CE8 m_3C;
    Unk_F32x8_00410CE8 m_58;
};

extern "C" s32 sub_main_00300CDC(...);

//! 0x00410CE8 sub_main_00410CE8
extern "C" s32 sub_main_00410CE8(Unk_Dst_00410CE8 *arg0, s32 arg1) {
    Unk_Dst_00410CE8* arg0_c63 = arg0;
    Unk_Img_00410CE8 img;

    sub_main_00300CDC(&img, arg1, 0x40);
    if (img.magic != 0x31534433) {
        return 0;
    }
    Unk_Img_00410CE8 img_t28 = img;
    arg0_c63->m_3C = img.a;
    arg0_c63->m_38 = img_t28.magic;
    arg0_c63->m_58 = img.b;
    return 1;
}
