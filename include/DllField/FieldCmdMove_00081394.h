#ifndef DLLFIELD_FIELDCMDMOVE_00081394_H
#define DLLFIELD_FIELDCMDMOVE_00081394_H
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEvActor.h"
// DllField 0x00081394. Its callers 0x000E0D58 and 0x000E138C end in "bl; pop {pc}": the function is a weak (COMDAT) copy,
// so its body stood in a header, as a template (a plain inline function of this size is inlined by our compiler). Moves the actor of the command one place on in the direction "dir turned by turn".
extern s32 data_DllField_000F6E04[8];   // direction -> eighth of a turn
extern u8 data_DllField_000F49F0[8];    // eighth of a turn -> direction
void f_DllField_00084678(FieldEvActor *actor, Vec3 *pos);
void f_DllField_00000330(u32 a, u32 b, u32 c);
void f_DllField_00001D20(u32 dir, Vec3 *unit);
void f_DllField_00002198(FieldEvActor *actor, const Vec3 *pos, f32 height);
void f_DllField_0008EBE0(FieldEvActor *actor, u32 motion, u32 flag);

template <class T> void f_DllField_00081394(T *c, u32 dir, u32 turn, u32 motion)
{
    FieldEvActor *actor = f_DllField_00000BD0(c->m_00);
    if (actor != 0) {
        Vec3 pos;
        Vec3 unit;
        f_DllField_00084678(actor, &pos);
        pos.y += 24.0f;
        if (dir >= 8 || turn >= 8) {
            f_DllField_00000330(0, 0, 0);
        } else {
            u32 eighth = data_DllField_000F6E04[dir] + data_DllField_000F6E04[turn];
            if (eighth >= 8) {
                eighth -= 8;
            }
            dir = data_DllField_000F49F0[eighth];
        }
        f_DllField_00001D20(dir, &unit);
        unit.x *= 320.0f;
        unit.y *= 320.0f;
        unit.z *= 320.0f;
        pos.x += unit.x;
        pos.y += unit.y;
        pos.z += unit.z;
        actor->m_230.x = pos.x;
        actor->m_230.y = pos.y;
        actor->m_230.z = pos.z;
        if (actor->m_1d8) {
            f_DllField_00002198(actor, &actor->m_230, actor->m_244);
        }
        f_DllField_0008EBE0(actor, motion, 0);
    }
}
#endif
