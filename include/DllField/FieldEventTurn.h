#ifndef DLLFIELD_FIELDEVENTTURN_H
#define DLLFIELD_FIELDEVENTTURN_H
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"

// The turn of a field character toward a motion direction, inlined in several start steps (names are guesses).
extern f32 data_005A5730;   // PI
// arc cosine of a value inside (-1, 1)
extern "C" f32 sub_DllField_00001710(f32 x);
// the model's heading in radians, and its setter
extern "C" f32 sub_DllField_00002148(void *model);
extern "C" void sub_DllField_00002150(void *model, f32 angle);
// motion setters: fill the start position and the two vectors of the move
extern "C" void sub_DllField_00002140(void *model, const Vec3 *dir, Vec3 *pos, Vec3 *a, Vec3 *b, u8 flag);
extern "C" void sub_DllField_00002158(void *model, const Vec3 *dir, Vec3 *pos, Vec3 *a, Vec3 *b, u8 flag);
extern "C" void sub_DllField_000021D0(void *model, const Vec3 *dir, Vec3 *pos, Vec3 *a, Vec3 *b);
extern "C" void sub_DllField_000814B4(void *model, const Vec3 *target, Vec3 *pos, Vec3 *outPos, Vec3 *dir,
                                      Vec3 *outDir);

__forceinline f32 FieldAcos(f32 x)
{
    if (x >= 1.0f) {
        return 0.0f;
    }
    if (x <= -1.0f) {
        return data_005A5730;
    }
    return sub_DllField_00001710(x);
}

// Turns the model part of the way to 10 degrees off the direction, on the side the position lies.
__forceinline void FieldEventTurnToward(FieldEventState *self, const Vec3 &dir, const Vec3 &pos)
{
    f32 angle = FieldAcos(dir.x * pos.x + dir.y * pos.y + dir.z * pos.z);
    f32 side = dir.z * pos.x - dir.x * pos.z;
    f32 degrees = angle * 57.2957764f;
    f32 current = sub_DllField_00002148(self->m_0);
    if (degrees > 10.0f) {
        angle = 0.17453292f;
    }
    if (side < 0.0f) {
        angle = -angle;
    }
    f32 next = current + (angle - current) * 0.3f;
    f32 rest = angle - next;
    rest = rest >= 0.0f ? rest : -rest;
    if (rest > 0.0174532924f) {
        angle = next;
    }
    sub_DllField_00002150(self->m_0, angle);
}

#endif
