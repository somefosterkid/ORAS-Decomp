// the one declaration of sub_004DDDF4 (g6t982, from code.bin 0x004DDDF4 and its wrapper 0x004E2D20)
#ifndef INCLUDE_PROTO_SUB_004DDDF4_H
#define INCLUDE_PROTO_SUB_004DDDF4_H
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
// the move-model step: moveDir goes to 0x004DF91C (normalized there), outStep is written by 0x004E324C; the four floats arrive in
// s0-s3 (s1 is not read); outZero (stack 0) is zeroed at the end, stack 1 is not read, useDot (stack 2) gates
// the dot-product path, outVel (stack 3) gets the scaled velocity (0x004E2C90 passes 1, 0x004E2D20 0).
void sub_004DDDF4(field::mmodel::MoveModelBase *model, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, f32 speed, f32 unused_s1,
                  f32 rate, f32 limit, Vec3 *outZero, s32 unused_s1w,
                  s32 useDot, Vec3 *outVel);
#endif
