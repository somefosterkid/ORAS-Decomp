//@flags: fpreg
//! DllColosseum:0x00003E8C sub_DllColosseum_00003E8C
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

// Eight floats: a homogeneous float aggregate, copied through VFP registers.
struct ColosseumInner {
    Vec3 a;
    Vec3 b;
    f32 c;
    f32 d;
};

// Static-local object initialised once under a guard (guard word at data_DllColosseum_000085DC).
struct ColosseumInit : public ColosseumInner {
    s32 e;
};

// Request record built on the stack and handed to the factory call.
struct ColosseumRec {
    s32 f0;
    s32 f4;
    ColosseumInner in;
    s32 e;
    Vec3 v;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s8 f48;
    s32 f4C;
    s8 f50;
    s8 f51;
};

extern "C" s32 sub_DllColosseum_000001A0(u32 size, void* heap);
extern "C" s32 sub_DllColosseum_00000488(...);
extern "C" s32 sub_DllColosseum_00000490(...);
extern "C" s32 sub_DllColosseum_00000498(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllColosseum_000004A0(u8 *);
extern "C" s32 sub_DllColosseum_000004A8(u8 *);
extern "C" s32 sub_DllColosseum_000004B0(s32, ColosseumRec *);

extern ColosseumInit data_DllColosseum_00000000;
extern s32 data_DllColosseum_000085DC;

//! DllColosseum:0x00003E8C sub_DllColosseum_00003E8C
extern "C" void sub_DllColosseum_00003E8C(u8 *arg0, u8 *arg1) {
    u8* arg1_c96;
    if (!(data_DllColosseum_000085DC & 1)) {
        if (sub_DllColosseum_00000488(&data_DllColosseum_000085DC) != 0) {
            {
                Vec3 *pa = &data_DllColosseum_00000000.a;
                pa->x = 0.0f;
                pa->y = -290.0f;
                pa->z = 0.0f;
            }
            data_DllColosseum_00000000.b.x = 1.0f;
            data_DllColosseum_00000000.b.y = 1.0f;
            data_DllColosseum_00000000.b.z = 0.0f;
            data_DllColosseum_00000000.c = 0.0f;
            data_DllColosseum_00000000.d = 0.0f;
            sub_DllColosseum_00000490(&data_DllColosseum_000085DC);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        return;
    }
    ColosseumRec rec;
    Vec3 tmp;
    rec.v.x = 0.0f;
    rec.v.y = 0.0f;
    rec.v.z = 0.0f;
    rec.f50 = 1;
    rec.f44 = 0x10;
    rec.f48 = 1;
    rec.f4C = -1;
    rec.f51 = 1;
    u8 kind = M2C_FIELD(arg0, u8 *, 0xA0);
    if (kind == 4 || kind == 5 || kind == 6) {
        sub_DllColosseum_00000498(&tmp, M2C_FIELD(arg0, s32 *, 0x5C), 3, 0xD);
    } else {
        sub_DllColosseum_00000498(&tmp, M2C_FIELD(arg0, s32 *, 0x5C), 2, 0x115);
    }
    f32 tx = tmp.x;
    f32 ty = tmp.y;
    f32 tz = tmp.z;
    u8 * arg1_t84 = arg1;
    arg1_c96 = arg1_t84;
    rec.f38 = M2C_FIELD(arg1_c96, s32 *, 4);
    rec.f3C = M2C_FIELD(arg1_c96, s32 *, 8);
    rec.f40 = M2C_FIELD(arg1_c96, s32 *, 0x10);
    rec.f0 = sub_DllColosseum_000004A0(arg0);
    rec.f4 = sub_DllColosseum_000004A8(arg0);
    rec.in = data_DllColosseum_00000000;
    rec.e = data_DllColosseum_00000000.e;
    rec.f44 = 0x10;
    rec.v.x = tx;
    rec.v.z = tz;
    rec.f48 = 0;
    rec.f50 = 0;
    s32 obj = sub_DllColosseum_000001A0(0x80, M2C_FIELD(arg1, void **, 4));
    if (obj != 0) {
        obj = sub_DllColosseum_000004B0(obj, &rec);
    }
    M2C_FIELD(arg0, s32 *, 0x84) = obj;
    M2C_FIELD(arg0, s8 *, 0xAF) = 0;
}
