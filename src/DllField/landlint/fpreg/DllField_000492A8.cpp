//@flags: fpreg
//! DllField:0x000492A8 sub_DllField_000492A8
#include "types.h"
#include "DllField/Unk_DllField_struct_000492A8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// 12-u8 vector (should live in a shared math header)
#include "V3.h"

// record at object+0x10: angle step counter and a direction vector
#include "DllField/Rot.h"

extern "C" f32 sub_DllField_00001728(f32);
#include "proto/sub_DllField_00001D68.h"
extern "C" f32 sub_DllField_00001DF0(f32);
#include "DllField/sub_DllField_00001F00.h"
extern "C" s32 sub_DllField_00001F88(void *, V3 *);
extern "C" s32 sub_DllField_00001FE8(void *, V3 *);

extern f32 data_DllField_000F6F20[15];

//! DllField:0x000492A8 sub_DllField_000492A8
extern "C" s32 sub_DllField_000492A8(Unk_DllField_struct_000492A8 *arg0) {
    Rot *r = (Rot *) &arg0->m_10;
    s32 idx = (s32) ((f32) r->ang * 0.071428575f * 14.0f);
    f32 deg;
    if ((u32) idx >= 0xFU) {
        deg = 180.0f;
    } else {
        deg = data_DllField_000F6F20[idx];
    }
    f32 rad = deg * 0.7111111f;
    V3 sp = r->v;
    f32 c = sub_DllField_00001DF0(rad);
    f32 s = sub_DllField_00001728(rad);
    f32 z = r->v.z;
    f32 x = r->v.x;
    sp.x = z * c + x * s;
    sp.z = z * s - x * c;
    sub_DllField_00001F88(arg0->m_0, &sp);
    if (r->ang < 0xE) {
        r->ang = (s16) (r->ang + 1);
        return 2;
    }
    sp = r->v;
    sp.x = -sp.x;
    sp.z = -sp.z;
    sub_DllField_00001FE8(arg0->m_0, &sp);
    sub_DllField_00001D68(arg0->m_0, 0x40);
    sub_DllField_00001F00(arg0->m_0, 0);
    Unk_DllField_struct_000492A8 *a_97 = arg0;
    s32 cnt = a_97->m_c;
    if ((s32) (cnt + 1) >= 0) {
        arg0->m_c = (s32) (cnt + 1);
    }
    return 1;
}
