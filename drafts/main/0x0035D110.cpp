//! 0x0035D110 sub_main_0035D110
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

struct SoundReq {
    u8 kind;        // 0x00
    s32 f04;
    s32 f08;
    u8 f0c;
    u8 **owner;     // 0x10
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 *dst;       // 0x20
    s32 f24;
};

extern "C" s32 sub_main_0011F074(u32 a, u8 b, u32 c);
extern "C" s32 sub_main_0036DC68(s32, SoundReq *);

extern s32 data_0057B4A0;
extern s32 data_0057B4B0;

extern "C" void sub_main_0035D110(u8 **arg0, s32 arg1, s32 *arg2, s32 arg3) {
    bool h0;
    SoundReq req;
    const int kHeldB2 = 0xce;
    for (s32 i = 0; i < 4; i++) {
        s32 *out = &arg2[i];
        s32 *tbl;
        tbl = arg1 == 0 ? &data_0057B4A0 : &data_0057B4B0;
        s32 h2 = tbl[i];
        req.kind = 0x10;
        req.f0c = 0;
        req.f18 = 0;
        req.f1c = 0;
        req.owner = arg0;
        req.f14 = 0;
        req.dst = 0;
        req.f08 = h2;
        req.f04 = kHeldB2;
        req.f14 = M2C_FIELD(*arg0, s32 (**)(u8 **), 0x34)(arg0);
        req.f18 = M2C_FIELD(*arg0, s32 (**)(u8 **), 0x34)(arg0);
        req.f1c = 0x80;
        req.dst = out;
        if (sub_main_0036DC68(arg1, &req) == 0) {
            u32 h1 = 0;
            h0 = 0;
            sub_main_0011F074((u8)h0, h1, (u8)h1);
        }
    }
}
