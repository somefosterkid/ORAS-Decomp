//@flags: fpreg
//! 0x004E0BFC sub_main_004E0BFC
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"

using field::mmodel::MoveModelBase;

extern "C" void sub_main_004E0BFC(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero)
{
    sub_004DDDF4(self, moveDir, outStep, outDir, 4.5f, 1.0f, 0.3f, 1.0f, outZero, 0, 1, 0);
}
