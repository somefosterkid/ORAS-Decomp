//! DllField:0x000A3904 sub_DllField_000A3904
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_MoveInputRec.h"
#include "DllField/Unk_DllField_000A3904.h"

extern "C" void sub_DllField_00000B80(Unk_DllField_0009224C *out, const Mtx33f *m, const Unk_DllField_0009224C *v);
extern "C" u8 sub_DllField_00000B88(const Unk_DllField_0009224C *v);
extern "C" u8 sub_DllField_00000BB8(u8 dir, s32 step);
extern "C" void sub_DllField_000038B8(void *model, Mtx33f *out);
extern "C" void sub_DllField_00003F90(void *model, Mtx33f *out);
extern "C" void sub_DllField_0008E5B0(Unk_DllField_000A3904_Self *self, const Unk_DllField_0009224C *v, s32 a);
extern "C" void sub_DllField_0008FA40(Mtx33f *out, const Mtx33f *in);


static __forceinline s32 TurnStep(u8 dir)
{
    s32 step = 2;
    if (dir >= 4) {
        step = 1;
    }
    return step;
}

static __forceinline s32 GetPartF6(const Unk_DllField_000A3904_Self *self)
{
    if ((self->m_AC & 0xF0) == 0) {
        const Unk_DllField_000A3904_Part1050 *part = self->m_34->m_100->Get1050();
        return part->m_F6;
    }
    return 0;
}
extern "C" void sub_DllField_000A3904(Unk_DllField_000A3904_Self *self, const Unk_DllField_MoveInputRec *in)
{
    if (self->m_9A == 0) {
        if (in->m_01 == 2 || in->m_01 == 3) {
            Unk_DllField_0009224C a;
            Unk_DllField_0009224C src;
            Mtx33f m;
            Unk_DllField_0009224C b;
            Unk_DllField_0009224C *e70 = &self->m_34->m_100->m_E70;
            src = *e70;
            sub_DllField_000038B8(self->m_0C, &m);
            sub_DllField_0008FA40(&m, &m);
            const Mtx33f * arg1_1 = &m;
            sub_DllField_00000B80(&a, arg1_1, &src);
            a.y = 0.0f;
            sub_DllField_0009224C(&a, &a);
            self->m_96 = sub_DllField_00000B88(&a);
            self->m_A0 = a;
            sub_DllField_00003F90(self->m_0C, &m);
            sub_DllField_0008FA40(&m, &m);
            const Mtx33f * arg2_1 = &m;
            sub_DllField_00000B80(&b, arg2_1, &src);
            b.y = 0.0f;
            sub_DllField_0009224C(&b, &b);
            u8 dir = sub_DllField_00000B88(&b);
            self->m_97 = dir;
            s32 step = TurnStep(dir);
            if (in->m_01 == 2) {
                self->m_98 = sub_DllField_00000BB8(dir, -step);
            } else {
                self->m_98 = sub_DllField_00000BB8(dir, step);
            }
        } else {
            sub_DllField_0008E5B0(self, &in->m_08, 0);
        }
        self->m_9C = GetPartF6(self) ^ 1;
        Unk_DllField_000A3904_PartAA0 *part = self->m_34->m_100->m_AA0;
        Unk_DllField_000A3904_PartAA0 * part_in = part;
        part_in->m_F4 = 1;
        self->m_9D = part->m_F4;
    } else {
        if (in->m_01 == 2 || in->m_01 == 3) {
            s32 step = TurnStep(self->m_97);
            if (in->m_01 == 2) {
                step = -step;
            }
            self->m_98 = sub_DllField_00000BB8(self->m_97, step);
        } else {
            Mtx33f m;
            Unk_DllField_0009224C v;
            sub_DllField_00003F90(self->m_0C, &m);
            sub_DllField_0008FA40(&m, &m);
            sub_DllField_00000B80(&v, &m, &in->m_08);
            self->m_98 = sub_DllField_00000B88(&in->m_08);
            self->m_A0 = v;
        }
    }
}
