//@flags: fpregO2
//! 0x004E0ED8 sub_main_004E0ED8
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"

using field::mmodel::MoveModelBase;

extern "C" void sub_main_004E0ED8(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, s32 unused_s1w)
{
    f32 limit = 0.8f;
    s32 useDot = 1;
    Vec3 *outVel = 0;
    f32 rate = 0.3f;
    u32 code = self->unk_148 >> 24;
    if (code == 0x6D || code == 0x6E) {
        limit = 1.0f;
        rate = 1.0f;
    }
    sub_004DDDF4(self, moveDir, outStep, outDir, 9.0f, 0.2f, rate, limit, outZero, unused_s1w, useDot, outVel);
}
