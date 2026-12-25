//@flags: fpreg
//! DllKawaigariArrange:0x00003DF0 sub_DllKawaigariArrange_00003DF0
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_0000471C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000498.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000430.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00004E28.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002F8.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_flow_00003DF0_A0.h"
#include "Vec3.h"

extern "C" void sub_DllKawaigariArrange_00007A9C();
extern s32 data_DllKawaigariArrange_00008424[];
extern s32 data_DllKawaigariArrange_00008010[];

static __forceinline bool IsOtherPlace(const Vec3 &a, const Vec3 &b)
{
    return a.x != b.x || a.y != b.y;
}

extern "C" void sub_DllKawaigariArrange_00003DF0(Unk_DllKawaigariArrange_flow_00003DF0_A0 *self, s32 value)
{
    u8 ids[0x1e];
        Vec3 * vec3;
    sub_DllKawaigariArrange_0000471C(self, value, ids);
    Vec3 used[3];
    sub_DllKawaigariArrange_00000498(used, reinterpret_cast<void *>(sub_DllKawaigariArrange_00007A9C), sizeof(used[0]), 3);
    for (u32 i = 0; i < 3; i++) {
        Vec3 tmp;
        sub_DllKawaigariArrange_00000430(&tmp, self->m_4, 0, data_DllKawaigariArrange_00008424[i]);
        used[i] = tmp;
    }
    Vec3 limit;
    {  // needed for the match
        s32 k0 = 0;
        s32 k1 = 0x175;
        vec3 = &limit;
        Vec3 * out = vec3;  // needed for the match
        sub_DllKawaigariArrange_00000430(out, self->m_4, k0, k1);
    }
    s32 item = 0xe;
    for (u32 i = 0; i < 0x1e; i++) {
        if (ids[i] == 0x1e) {
            break;
        }
        s32 *entry = sub_DllKawaigariArrange_00004E28(self->m_2c, ids[i]);
        Vec3 pos;
        sub_DllKawaigariArrange_00000430(&pos, self->m_4, 0, *entry);
        if (IsOtherPlace(used[0], pos) && IsOtherPlace(used[1], pos) && IsOtherPlace(used[2], pos)) {
            item = *entry;
            if (limit.y >= pos.y) {
                break;
            }
        }
    }
    for (u32 i = 0; i < 2; i++) {
        sub_DllKawaigariArrange_000002F8(self->m_4, 0, -1, data_DllKawaigariArrange_00008010[i], 2, item);
    }
}
