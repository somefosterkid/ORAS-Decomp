// The slide step of a field mover (DllField 0x0007468C): a move that hits something is turned along the hit
// surface and tried again in up to three further directions. Names are by role.
#pragma once
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

class FieldSlide;

// what a move ended on; copied whole (0x38 bytes)
struct FieldSlideHit {
    u8 m_0;                  // +0x00: direction code of the way taken
    u8 m_1;
    u8 m_2;
    u8 m_3;                  // +0x03
    u8 m_4;                  // +0x04: nonzero = m_8 is to be applied
    u8 m_5[3];
    Vec3 m_8;                // +0x08: way taken (unit vector)
    u8 m_14[0x24 - 0x14];
    Vec3 m_24;               // +0x24
    u32 m_30;                // +0x30
    f32 m_34;                // +0x34: share of the step used
};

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
struct FieldSlideConst {
    u8 m_0[8];
    FieldSlideOrder m_8;     // +0x08
};

struct FieldSlideOwnerData {
    u8 m_0[0x7C];
    u32 m_7c;                // +0x7C
};
struct FieldSlideOwner {
    u8 m_0[0x10C];
    FieldSlideOwnerData *m_10c;  // +0x10C
};

// the mover (13 functions from 0x00062BB0 pass it on unchanged; used members only)
class FieldSlide {
public:
    u8 m_0[0x0C];
    void *m_c;               // +0x0C: the model that is moved
    u8 m_10[0x34 - 0x10];
    FieldSlideOwner *m_34;   // +0x34
};

typedef int (FieldSlide::*FieldSlideResolve)(void *found, FieldSlideCtx *ctx, void *surface, FieldSlideHit *now,
                                             u8 dir, s32 a, s32 kind, FieldSlideHit *out, const FieldSlideHit *in);
typedef void (FieldSlide::*FieldSlideStep)(s32 kind, const FieldSlideHit *hit, Vec3 *pos, Vec3 *from, Vec3 *step);

// the two handlers of the mover, kept as pointers to members in the module's data
struct FieldSlideFuncs {
    u8 m_0[0x2C];
    FieldSlideResolve m_2c;  // +0x2C
    FieldSlideStep m_34;     // +0x34
};

extern "C" const FieldSlideFuncs data_DllField_00141690;
extern "C" const FieldSlideConst data_DllField_000F1000;
extern "C" Vec3 data_DllField_00000048;      // saved by 0x00002EC8, restored by 0x00000C68
extern "C" Vec3 data_DllField_00000054;      // saved by 0x00003F88, restored by 0x00000C70
extern "C" Vec3 data_DllField_00000060;      // saved position

extern "C" const Vec3 *sub_DllField_00000B78(u8 dir);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx34 *m, const Vec3 *v);
extern "C" u8 sub_DllField_00000B88(const Vec3 *v);
extern "C" void sub_DllField_00000C68(void *model, const Vec3 *v);
extern "C" void sub_DllField_00000C70(void *model, const Vec3 *v);
extern "C" void sub_DllField_00000E50(const Vec3 *v, u8 *dir);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_00001F98(void *model, const Vec3 *pos);
extern "C" void sub_DllField_00002EC8(void *model, Vec3 *out);
extern "C" void sub_DllField_000038B8(void *model, Mtx34 *out);
extern "C" void sub_DllField_000038E8(void *model, Vec3 *pos);
extern "C" void sub_DllField_00003F88(void *model, Vec3 *out);
extern "C" void *sub_DllField_00062C58(FieldSlide *self, FieldSlideOwner *owner, void *model, u8 dir, f32 len,
                                       const Vec3 *way, void **surface, FieldSlideCtx *ctx, Vec3 *normal, s32 a,
                                       u32 *found, FieldSlideOrder *order, Vec3 *reflected);
extern "C" void sub_DllField_0008F9DC(void *model, const Vec3 *way, Vec3 *out);
extern "C" void sub_DllField_0008FA40(Mtx34 *out, const Mtx34 *in);
extern "C" void sub_DllField_00090314(FieldSlideCtx *ctx, u32 a, FieldSlideOwnerData *data);
