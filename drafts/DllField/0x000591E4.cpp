//! DllField:0x000591E4 sub_DllField_000591E4
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Work591E4.h"

extern "C" Unk_DllField_Work591E4 *sub_DllField_00001048(void);
extern "C" void sub_DllField_000988D8(void *obj, u8 a, u16 b, u8 c, u16 d, u8 e, u8 f, const Vec3 *pos);

static __forceinline void Request(Unk_DllField_Work591E4 *work, u8 a, u16 b, u8 c, u16 d, u8 e, u8 f, s32 x, s32 z)
{
    Vec3 pos;
    u16 f_in = f;
    f32 x_v = (f32)(x * 18 + 9);
    f32 y_v = 0.0f;
    f32 z_v = (f32)(z * 18 + 9);
    pos.x = x_v;
    pos.y = y_v;
    pos.z = z_v;
    sub_DllField_000988D8(work->m_sys0C->m_mgr48->m_obj1D4, a, b, c, d, e, f_in, &pos);
}

extern "C" s32 sub_DllField_000591E4(void *ctx, const s32 *params)
{
    Unk_DllField_Work591E4 *work = sub_DllField_00001048();
    s32 x = params[6];
    const s32 * params_in = params;
    u32 z = params_in[7];
    Unk_DllField_Work591E4 * work_in = work;
    u8 f = params_in[5];
    const s32 h0 = params_in[3];
    {
        u16 d = params_in[8];
        Request(work_in, params_in[1], params_in[2], h0, d, params_in[4], f, x, z);
    }
    return 0;
}
