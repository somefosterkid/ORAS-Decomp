//@flags: fpreg
//! DllPuzzle:0x00006884 sub_DllPuzzle_00006884
#include "types.h"
#include "Vec3.h"
#include "DllPuzzle/Unk_DllPuzzle_MoveBoard_00006884.h"
extern "C" Unk_DllPuzzle_PieceAnim_0000D0BC data_DllPuzzle_0000D0BC[];

extern "C" void sub_DllPuzzle_00000380(void *a0, u32 a1, s32 a2);
extern "C" void sub_DllPuzzle_00000388(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllPuzzle_000003B0(s32 a0, s32 a1);
extern "C" void sub_DllPuzzle_000003C0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllPuzzle_000003E0(s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllPuzzle_000003F0(void *a0, u32 a1, u32 a2, const Vec3 &a3);
extern "C" f32 sub_DllPuzzle_00000778(f32 fidx);
extern "C" void sub_DllPuzzle_00000780(Unk_DllPuzzle_Mtx34_00006884 *dst, const Unk_DllPuzzle_Mtx34_00006884 *src);
extern "C" void sub_DllPuzzle_000067F0(Unk_DllPuzzle_MoveBoard_00006884 *self, s32 a1, u32 a2);

static __forceinline f32 SinRad(f32 rad)
{
    return sub_DllPuzzle_00000778(rad * 40.743664f);
}

static __forceinline Unk_DllPuzzle_Vec2_00006884 MakeVec2(f32 x, f32 y)
{
    Unk_DllPuzzle_Vec2_00006884 v;
    v.x = x;
    v.y = y;
    return v;
}

static __forceinline void CopyVec2(Unk_DllPuzzle_Vec2_00006884 &d, const Unk_DllPuzzle_Vec2_00006884 &s)
{
    f32 x = s.x;
    f32 y = s.y;
    d.x = x;
    d.y = y;
}

static __forceinline void Call1(Unk_DllPuzzle_Mtx34_00006884 * const &a0, const Unk_DllPuzzle_Mtx34_00006884 * a1) { sub_DllPuzzle_00000780(a0, a1); }
extern "C" void sub_DllPuzzle_00006884(Unk_DllPuzzle_MoveBoard_00006884 *self, s32 timerIndex, s32 index) {
    s32 frame = self->m_timers1648[timerIndex].m_frame;
    s32 length = self->m_timers1648[timerIndex].m_length;
    if (frame <= length) {
        self->m_pieces84[index].m_state = 3;
        s32 index_in = index;
        sub_DllPuzzle_00000380(&self->m_layouts4, self->m_1638, self->m_pieces84[index_in].m_60);
        f32 h2 = self->m_pieces84[index_in].m_from40.x;
        s32 length_in = length;
        Unk_DllPuzzle_Vec2_00006884 pos = MakeVec2( (self->m_pieces84[index_in].m_to48.x - h2) * (f32)frame / (f32)length_in + h2, (self->m_pieces84[index_in].m_to48.y - self->m_pieces84[index_in].m_from40.y) * (f32)frame / (f32)length_in + self->m_pieces84[index_in].m_from40.y);
        f32 h0 = 3.14159274f;
        f32 h3 = h0;
        f32 s = SinRad((f32)frame * h3 / (f32)length_in);
        s32 h4 = index_in;
        pos.x += self->m_pieces84[h4].m_amp50.x * s;
        s = SinRad((f32)frame * h0 / (f32)length_in);
        pos.y += s * self->m_pieces84[index_in].m_amp50.y;
        Unk_DllPuzzle_Mtx34_00006884 mtx;
        Call1(&mtx, &self->m_pieces84[index].m_mtx10);
        mtx.m[0][3] = pos.x;
        mtx.m[1][3] = 5.0f;
        mtx.m[2][3] = pos.y;
        if (frame == length_in) {
            if (self->m_pieces84[index].m_8 == self->m_pieces84[index].m_c) {
                mtx.m[1][3] = 0.0f;
                sub_DllPuzzle_000067F0(self, self->m_pieces84[index].m_4, 0);
                self->m_pieces84[index].m_state = 0;
                if (self->m_38 != 2) {
                    self->m_1670++;
                    self->m_1674 = 0;
                }
                f32 h1 = -pos.x;
                if (sub_DllPuzzle_000003B0(self->m_163c, data_DllPuzzle_0000D0BC[index].m_panes[0]) == 0) {
                    sub_DllPuzzle_000003F0(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index].m_anim, Vec3Init(h1, pos.y, 0.0f));
                    sub_DllPuzzle_00000388(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index].m_anim);
                    sub_DllPuzzle_000003C0(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index].m_panes[0], 0, 1);
                    sub_DllPuzzle_000003C0(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index_in].m_panes[1], 0, 1);
                    sub_DllPuzzle_000003C0(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index_in].m_panes[2], 0, 1);
                    sub_DllPuzzle_000003C0(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index_in].m_panes[3], 0, 1);
                    sub_DllPuzzle_000003C0(&self->m_layouts4, self->m_163c, data_DllPuzzle_0000D0BC[index_in].m_panes[4], 0, 1);
                }
                sub_DllPuzzle_000003E0(0x100041, 0, -1, 0);
            } else {
                mtx.m[1][3] = 3.0f;
                sub_DllPuzzle_000067F0(self, self->m_pieces84[index_in].m_4, 4);
                sub_DllPuzzle_00000388(&self->m_layouts4, self->m_1638, self->m_pieces84[index_in].m_5c);
                self->m_pieces84[index_in].m_state = 1;
                if (self->m_38 != 2) {
                    self->m_1674++;
                }
                sub_DllPuzzle_000003E0(0x100040, 0, -1, 0);
            }
            CopyVec2(self->m_pieces84[index_in].m_from40, pos);
        }
        self->m_models44->vf88(self->m_pieces84[index_in].m_8, &mtx);
    }
}
