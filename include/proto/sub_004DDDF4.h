// the one declaration of sub_004DDDF4 (g6t982, from code.bin 0x004DDDF4 and its wrapper 0x004E2D20)
#ifndef INCLUDE_PROTO_SUB_004DDDF4_H
#define INCLUDE_PROTO_SUB_004DDDF4_H
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
// the move-model step: kind goes to 0x004DF91C, outStep is written by 0x004E324C; the four floats arrive in
// s0-s3 (s1 is not read); outZero (stack 0) is zeroed at the end, useDot (stack 1) gates the dot-product
// path, outVel (stack 2) gets the scaled velocity; the 4th stack word is passed by 0x004E2D20 and not read.
void sub_004DDDF4(field::mmodel::MoveModelBase *model, s32 kind, Vec3 *outStep, Vec3 *outDir, f32 speed, f32 unused_s1,
                  f32 rate, f32 limit, Vec3 *outZero, s32 useDot, Vec3 *outVel, s32 extra);
#endif
