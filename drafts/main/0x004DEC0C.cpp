//@flags: fpreg
//! 0x004DEC0C sub_main_004DEC0C
#include "types.h"
#include "Vec3.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_Rec56_0019C2C8.h"
#include "Unk_Rec48_004DC9F8.h"
#include "main/Unk_MoveSearch_004DEC0C.h"

extern "C" s32 sub_main_0019C2C8(Unk_Rec56_0019C2C8 *rec, s32 id, Unk_MoveOwner_004DEC0C *owner);
extern "C" s32 sub_main_0019C2D8(void *a0, void *a1);
extern "C" void sub_main_004DC9F8(Unk_MoveSearch_004DEC0C *self, s32 arg2, Unk_MoveQuery_004DEC0C *query, Unk_Rec48_004DC9F8 *info);
extern "C" s32 sub_main_004DC718(Unk_MoveSearch_004DEC0C *self, Unk_MoveQuery_004DEC0C *query, Unk_Rec56_0019C2C8 *rec);
extern "C" Unk_MoveSearch_004DEC0C *sub_main_004E3790(Unk_MoveList_004DEC0C *list, u32 *it, u32 n);
extern "C" s32 sub_main_003F1D6C(Unk_MoveSearch_004DEC0C *self, Unk_MoveSearch_004DEC0C *other, Unk_MoveQuery_004DEC0C *query,
                                 Unk_Rec48_004DC9F8 *info, f32 height, s32 mode, Unk_MoveOwner_004DEC0C *ctx);

static __forceinline f32 Value1(f32 x_1, f32 x_2) { f32 r = x_1 - x_2; return r; }
static __forceinline bool IsNear(Vec3 a, const Vec3 &b)
{
    f32 x = Value1(a.x, b.x);
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    f32 z_in1 = z;
    f32 y_in1 = y;
    return x * x + y * y_in1 + z * z_in1 < 8100.0f;
}

static inline bool IsSkipped(const Unk_MoveSearch_004DEC0C *other)
{
    const u32 bit = 0x04000000U;
    return nw::ut::CheckFlag<u32>(other->m_8, bit);
}

static inline s32 Try(Unk_MoveSearch_004DEC0C *self, Unk_MoveSearch_004DEC0C *other, Unk_MoveQuery_004DEC0C *query,
                      Unk_Rec48_004DC9F8 *info, f32 height, const s32 &mode)
{
    return sub_main_003F1D6C(self, other, query, info, height, mode, self->m_8a0);
}

extern "C" s32 sub_main_004DEC0C(Unk_MoveSearch_004DEC0C *self, Unk_MoveQuery_004DEC0C *query, s32 arg2)
{
    s32 arg2_l = arg2;
    Unk_MoveQuery_004DEC0C * query_l = query;
    Unk_MoveSearch_004DEC0C * self_l = self;
    Unk_MoveSearch_004DEC0C *self_c = self_l;
    Unk_Rec56_0019C2C8 rec;
    Vec3 pos;
    u32 it = 0;
    Unk_Rec48_004DC9F8 info;
    {
        Unk_MoveOwner_004DEC0C * *g_8a0 = &self_c->m_8a0;
        Unk_MoveOwner_004DEC0C *owner = (*g_8a0);
        sub_main_0019C2C8(&rec, self_c->m_8a0->m_7c, self_c->m_8a0);
        sub_main_0019C2D8(query_l, &pos);
        sub_main_004DC9F8(self_c, arg2_l, query_l, &info);
        f32 height;
        if (sub_main_004DC718(self_c, query_l, &rec) == 0) {
            height = self_c->m_114.y;
        } else {
            Vec3 hit;
            if (sub_main_0019C2D8(&rec, &hit) == 0) {
                return 1;
            }
            height = hit.y;
        }
        Unk_MoveSearch_004DEC0C *other;
        for (;;) {
            other = sub_main_004E3790(self_c->m_89c, &it, 2);
            if (other == 0) {
                break;
            }
            if (self_c == other || IsSkipped(other)) {
                continue;
            }
            if (!(!IsNear(other->m_114, pos))) {
                Unk_MoveSearch_004DEC0C * self_in = self_c;
                Unk_MoveSearch_004DEC0C * arg1_0 = self_in;
                s32 val = 1;
                Unk_MoveSearch_004DEC0C * other_in = other;
                if (Try(arg1_0, other_in, query_l, &info, height, val) != 0) {
                    return 1;
                }
            }
        }
        return 0;
    }
}
