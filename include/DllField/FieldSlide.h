// The slide step of a field mover (DllField 0x0007468C): a move that hits something is turned along the hit
// surface and tried again in up to three further directions. Names are by role.
#pragma once
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldSlideHit.h"

class FieldSlide;

// the query context built on the stack for one slide (constructor at 0x00090314)
struct FieldSlideCtx {
    u32 m_0;
    void *m_4;
    u8 m_8[0x34 - 0x08];
    u8 m_34;
    u8 m_35[0x40 - 0x35];
};

// the directions tried after the first one; 9 ends the list
struct FieldSlideOrder {
    u8 m_dir[4];
};
typedef int (FieldSlide::*FieldSlideResolve)(void *found, FieldSlideCtx *ctx, void *surface, FieldSlideHit *now,
                                             u8 dir, s32 a, s32 kind, FieldSlideHit *out, const FieldSlideHit *in);
typedef void (FieldSlide::*FieldSlideStep)(s32 kind, const FieldSlideHit *hit, Vec3 *pos, Vec3 *from, Vec3 *step);

// the mover (13 functions from 0x00062BB0 pass it on unchanged; used members only)
class FieldSlide {
public:
    // runs the slide step with a chosen pair of handlers (FieldSlideWith.h)
    inline s32 With(const FieldSlideHit *in, FieldSlideHit *out, s32 kind, s32 retry, FieldSlideResolve resolve,
                    FieldSlideStep step);

    u8 m_0[0x0C];
    void *m_c;               // +0x0C: the model that is moved
    u8 m_10[0x14 - 0x10];
    u8 m_14;                 // +0x14: state of the step (switched on by 0x000E8870)
    u8 m_15[0x24 - 0x15];
    u8 m_24;                 // +0x24: selects the step handler (DllField 0x000A7050)
    u8 m_25[0x34 - 0x25];
    FieldSlideOwner *m_34;   // +0x34
    u32 m_38;                // +0x38
    u32 m_3c;                // +0x3C
    u8 m_40[0x9A - 0x40];
    s16 m_9a;                // +0x9A: frames the step result was kept (DllField 0x000A7050)
    u8 m_9c;
    u8 m_9d;                 // +0x9D
};

struct FieldSlideConst {
    u8 m_0[8];
    FieldSlideOrder m_8;     // +0x08
    u8 m_c[0x38 - 0x0C];
    FieldSlideResolve m_38;  // +0x38: handlers that 0x000E8870 installs
    FieldSlideResolve m_40;  // +0x40: installed by 0x000E7E70
    u8 m_48[0x88 - 0x48];
    FieldSlideStep m_88;     // +0x88
    FieldSlideStep m_90;     // +0x90: taken when m_24 of the mover is set
    FieldSlideStep m_98;     // +0x98: installed by 0x00064BFC and 0x000E7E70
    u8 m_a0[0xA8 - 0xA0];
    FieldSlideStep m_a8;     // +0xA8: installed by 0x000E6744
    FieldSlideStep m_b0;     // +0xB0: installed by 0x000E6E24
    FieldSlideStep m_b8;     // +0xB8
};

// the two handlers of the mover, kept as pointers to members in the module's data
struct FieldSlideFuncs {
    u8 m_0[8];
    u32 m_8;                 // +0x08: microseconds that 0x0009B368 took
    u8 m_c[0x2C - 0x0C];
    FieldSlideResolve m_2c;  // +0x2C
    FieldSlideStep m_34;     // +0x34
    u8 m_3c[4];
    u64 m_40;                // +0x40: system tick that 0x0008B71C measures from
};

extern "C" FieldSlideFuncs data_DllField_00141690;
extern "C" const FieldSlideConst data_DllField_000F1000;
extern "C" Vec3 data_DllField_00000048;      // saved by 0x00002EC8, restored by 0x00000C68
extern "C" Vec3 data_DllField_00000054;      // saved by 0x00003F88, restored by 0x00000C70
extern "C" Vec3 data_DllField_00000060;      // saved position

extern "C" const Vec3 *sub_DllField_00000B78(u8 dir);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" u8 sub_DllField_00000B88(const Vec3 *v);
extern "C" void sub_DllField_00000C68(void *model, const Vec3 *v);
extern "C" void sub_DllField_00000C70(void *model, const Vec3 *v);
extern "C" void sub_DllField_00000E50(const Vec3 *v, u8 *dir);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_00001F98(void *model, const Vec3 *pos);
extern "C" void sub_DllField_00002EC8(void *model, Vec3 *out);
extern "C" void sub_DllField_000038B8(void *model, Mtx33f *out);
extern "C" void sub_DllField_000038E8(void *model, Vec3 *pos);
extern "C" void sub_DllField_00003F88(void *model, Vec3 *out);
extern "C" void *sub_DllField_00062C58(FieldSlide *self, FieldSlideOwner *owner, void *model, u8 dir, f32 len,
                                       const Vec3 *way, void **surface, FieldSlideCtx *ctx, Vec3 *normal, s32 a,
                                       u32 *found, FieldSlideOrder *order, Vec3 *reflected);
extern "C" void sub_DllField_0008F9DC(void *model, const Vec3 *way, Vec3 *out);
extern "C" void sub_DllField_0008FA40(Mtx33f *out, const Mtx33f *in);
extern "C" void sub_DllField_00090314(FieldSlideCtx *ctx, u32 a, FieldSlideOwnerData *data);
