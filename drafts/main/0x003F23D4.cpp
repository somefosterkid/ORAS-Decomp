//@flags: fpreg
//! 0x003F23D4 sub_main_003F23D4
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_Rec56_0019C2E8.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_00195BC0.h"

extern "C" void sub_00126174(int, int, int);
extern "C" void sub_main_0019C570(Unk_Rec56_0019C2E8 *q, s32 id, Unk_MoveModel_Target8A0 *obj, void *probe);
extern "C" Unk_Rec56_0019C2E8 * sub_main_0019C430(Unk_Rec56_0019C2E8 *q, s32 id, Unk_MoveModel_Target8A0 *obj, void *rec);
extern "C" void sub_main_0019C2E8(Unk_Rec56_0019C2E8 *q, s32 id, Unk_MoveModel_Target8A0 *obj);
extern "C" s32 sub_main_0019C300(Unk_Rec56_0019C2E8 *q);
extern "C" int sub_main_0019C578(Unk_Rec56_0019C2E8 *q, s32 key);
extern "C" int sub_main_0019C2F0(Unk_Rec56_0019C2E8 *a, Unk_Rec56_0019C2E8 *b);
extern "C" s32 sub_main_0019C2E0(Unk_Rec56_0019C2E8 *q);
extern "C" void sub_main_0019C558(Unk_Rec56_0019C2E8 *q, void *probe);
extern "C" int sub_main_003EAA9C(void *a, void *b, f32 x, f32 y);
extern "C" void sub_main_003F1B08(field::mmodel::MoveModelBase *self, Unk_Rec56_0019C2E8 *q);
extern "C" void sub_main_003F2E68(field::mmodel::MoveModelBase *self, int mode);
extern f32 data_005A4310;

static __forceinline s32 AreaId(field::mmodel::MoveModelBase *self) { return self->ptr_8a0->m_7c; }
static __forceinline void Part1(u32 bits_1, field::mmodel::MoveModelBase *obj1, Unk_Vec3f &vec_1c_1, Vec3 &pos_1) { if ( ! nw :: ut :: CheckFlag < u32 > ( bits_1 , 8U ) ) { obj1 -> vec_34 = vec_1c_1 ; obj1 -> vec_1c = pos_1 ; } }
extern "C" int sub_main_003F23D4(field::mmodel::MoveModelBase *self, s32 key)
{
    Vec3 b;
    Vec3 pos;
    Vec3 a;
    Mtx33f mtx;
    Unk_Rec56_0019C2E8 next;
    Unk_Rec56_0019C2E8 cur;
    Unk_Rec56_0019C2E8 base;
    Unk_Rec56_0019C2E8 now;
    sub_main_0019C570((&cur), AreaId(self), self->ptr_8a0, &self->sub_bc);
    if (!(sub_main_003EAA9C(&self->sub_90, &self->sub_bc, data_005A4310, data_005A4310))) {
        sub_00126174(0, 0, 0);
    }
    if (sub_main_0019C300(&cur) != key) {
        sub_main_0019C430(&next, AreaId(self), self->ptr_8a0, &self->unk_e8);
        if (sub_main_0019C578(&next, key)) {
            pos = self->vec_1c;
        } else {
            return 0;
        }
        if (self->unk_e8 == 1) {
            sub_003EF460(self, &mtx);
            sub_00195BC0(&pos, &mtx, &pos);
            a = self->vec_864;
            b = self->vec_870;
        } else {
            a = self->vec_864;
            b = self->vec_870;
        }
        sub_003EF460(self, &mtx);
        Mtx33f *mtx_at = &mtx;
        sub_00195BC0(&a, mtx_at, &a);
        sub_00195BC0(&b, mtx_at, &b);
        Unk_Rec56_0019C2E8 *next_at = &next;
        sub_main_003F1B08(self, next_at);
        Unk_Rec56_0019C2E8 * r_ = sub_main_0019C430(&now, AreaId(self), self->ptr_8a0, &self->unk_e8);
        field::mmodel::MoveModelBase * arg1_2 = self;
        sub_main_0019C2E8(r_, AreaId(self), arg1_2->ptr_8a0);
        if (sub_main_0019C2F0(&now, &base)) {
            sub_main_0019C558(&base, &self->sub_bc);
        } else {
            self->flags_08.bits |= 0x4000000;
        }
        self->sub_90 = self->sub_bc;
        self->unk_14c = self->unk_148;
        sub_main_003F2E68(self, 0);
        if (sub_main_0019C2E0(next_at) == 1) {
            sub_003EF460(self, mtx_at);
            Mtx33f * arg2_1 = mtx_at;
            {
                f32 t = mtx.m[1][0];
                mtx.m[1][0] = mtx.m[0][1];
                mtx.m[0][1] = t;
                t = mtx.m[2][0];
                mtx.m[2][0] = mtx.m[0][2];
                mtx.m[0][2] = t;
                t = mtx.m[2][1];
                mtx.m[2][1] = mtx.m[1][2];
                mtx.m[1][2] = t;
            }
            sub_00195BC0(&pos, arg2_1, &pos);
            sub_00195BC0(&a, mtx_at, &a);
            sub_00195BC0(&b, mtx_at, &b);
        }
        self->vec_40 = self->vec_28;
        self->vec_28 = pos;
        Part1(self->flags_04.bits, self, self->vec_1c, pos);
        if (!nw::ut::CheckFlag<u32>(self->flags_04.bits, 0x4000000U)) {
            self->vec_864 = a;
        } else {
            return 1;
        }
        self->vec_870 = b;
    }
    return 1;
}
