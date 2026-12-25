//! DllKawaigari:0x0004130C sub_DllKawaigari_0004130C
#include "types.h"
#include "Vec3.h"
struct KawaigariAnimEntry {
    u32 id;
    u32 m4;
};
extern "C" const s32 *sub_DllKawaigari_00000328(u8 *lyt, const char *name);
extern "C" void sub_DllKawaigari_0001DECC(u8 *ctl, s32 a, u32 id, const Vec3 *pos);
extern "C" void sub_DllKawaigari_0001DF04(u8 *ctl, s32 idx, bool on);
extern const KawaigariAnimEntry data_DllKawaigari_000E0F40[];
extern u8 data_DllKawaigari_0010CD64[];
static inline s32 GetInt(u8 *lyt, const char *name)
{
    const s32 *p = sub_DllKawaigari_00000328(lyt, name);
    return p != 0 ? *p : 0;
}
//! DllKawaigari:0x0004130C sub_DllKawaigari_0004130C
extern "C" u32 sub_DllKawaigari_0004130C(u8 *self, u8 *args)
{
    u8* self_c45 = self;
    s32 idx = *(s32 *)(args + 4);
    if (idx >= 0) {
        u8 *g = data_DllKawaigari_0010CD64;
        s32 on = *(s32 *)(args + 8);
        s32 on_t7 = on;
        sub_DllKawaigari_0001DF04(*(u8 **)(*(u8 **)(g + 0x48) + 0x2c), (int)idx, on_t7 != 0);
        if (on != 0) {
            u8 *lyt = *(u8 **)(self_c45 + 0x44);
            f32 y = (f32)(0x78 - GetInt(lyt, "p_TouchY"));
            Vec3Init pos((f32)(GetInt(lyt, "p_TouchX") - 0xa0), y, 0.0f);
            s32 idx_t77 = idx;
            sub_DllKawaigari_0001DECC(*(u8 **)(*(u8 **)(g + 0x48) + 0x2c), 0, data_DllKawaigari_000E0F40[idx_t77].id, &pos);
        }
    }
    return 1;
}
