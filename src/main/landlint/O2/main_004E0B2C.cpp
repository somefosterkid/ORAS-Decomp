//@flags: O2
//! 0x004E0B2C sub_main_004E0B2C
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"
using field::mmodel::MoveModelBase;
extern "C" void sub_main_004E0B2C(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero)
{
    sub_004DDDF4(self, moveDir, outStep, outDir, 2.5714285373687744f, 1.0f, 0.30000001192092896f, 1.0f, outZero, 0, 1, 0);
}
