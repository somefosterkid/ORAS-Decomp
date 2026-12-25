//! DllField:0x00075324 sub_DllField_00075324
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_00075324.h"

struct FieldMoveActor;
struct FieldUnitTurnView;
struct FieldUnitTurnInput;

extern "C" u32 sub_DllField_00000CD0(u32 id);
extern "C" void sub_DllField_00000C68(void *model, const Vec3 *v);
extern "C" void sub_DllField_00000C70(void *model, const Vec3 *v);
extern "C" void sub_DllField_000A5F20(FieldUnitTurnView *self, FieldUnitTurnInput *input);
extern "C" const Vec3 *sub_DllField_00000B78(u8 dir);
extern "C" void sub_DllField_00003F90(void *model, Mtx33f *out);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_DllField_00002180(Unk_DllField_A5858_Obj *obj, const Vec3 *pos, const Vec3 *ofs, f32 a, f32 b);

extern "C" s32 sub_DllField_00000CE0(u32 a, u32 b);

extern "C" void sub_DllField_00075324(Unk_DllField_00075324_Self *self, Unk_DllField_00075324_Input *input)
{
    bool turn = false;
    u32 dir = input->m_1;
    if (self->m_9c != 0) {
        dir = sub_DllField_00000CD0(dir);
    }
    if (dir == 6 || dir == 7 || dir == 1) {
        turn = true;
    }
    Vec3 zero;
    zero.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(self->m_C, &zero);
    sub_DllField_00000C70(self->m_C, &zero);
    Vec3 pos;
    if (!(turn)) {
        sub_DllField_000A5F20(reinterpret_cast<FieldUnitTurnView *>(self), reinterpret_cast<FieldUnitTurnInput *>(input));
        if (self->m_9a == 1) {
            pos = *sub_DllField_00000B78(self->m_98);
            Mtx33f mtx;
            sub_DllField_00003F90(self->m_C, &mtx);
            sub_DllField_00000B80(&pos, &mtx, &pos);
            sub_DllField_00002180(self->m_C, &pos, &input->m_24, input->m_34, 1.0f);
            sub_DllField_000776F4(self, 0xA, 9);
            s32 diff = sub_DllField_00000CE0(sub_DllField_00000C30((Unk_DllField_A5858_Obj *)(reinterpret_cast<FieldMoveActor *>(self->m_C))), self->m_98);
            if (diff < 0) {
                diff = -diff;
            }
            if (diff > 1) {
                self->m_4a0 = 1;
            }
        }
    } else {
        pos = input->m_8;
        {
            Unk_DllField_00075324_Self * self_in = self;
            self_in->m_9e = 3;
        }
        self->m_ac_hi = 0;
        Unk_DllField_00075324_Self * self_in_2 = self;
        sub_DllField_00002180(self_in_2->m_C, &pos, &input->m_24, input->m_34, 1.0f);
        sub_DllField_000776F4(self, 0xA, 9);
        self->m_4a0 = 1;
    }
    self->m_14 = 2;
}
