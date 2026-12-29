//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSkatePipe/unsorted/f_DllFieldEventSkatePipe_000015A8.cpp
#include <math.h>
#include "DllFieldEventSkatePipe/upstream/f_DllFieldEventSkatePipe_000015A8_types.h"

//! DllFieldEventSkatePipe:0x000015A8 f_DllFieldEventSkatePipe_000015A8
extern "C" void f_DllFieldEventSkatePipe_000015A8(Unk_SpinPanel* self) {
    if (!f_DllFieldEventSkatePipe_00000180(self->m_player)) { {
        Unk_DllFieldEventSkatePipe_Quat rotation;
        Unk_Mtx33 turn;
        Vec3 up;
        Unk_SinCos at;
        self->m_time++;
        f_DllFieldEventSkatePipe_000002A8(self->m_way, &up);
        {  // needed for the match
            f32 y = up.y;
            f32 z = up.z;
            f32 k = 1.0f / sqrtf(up.x * up.x + y * y + z * z);
            up.x = up.x * k;
            up.y = y * k;
            up.z = z * k;
        }
        SinCos(&at.s, &at.c, 6.2831855f / self->m_length * self->m_time);
        turn.m00 = at.c; turn.m01 = 0.0f; turn.m02 = at.s;
        turn.m10 = 0.0f; turn.m11 = 1.0f; turn.m12 = 0.0f;
        turn.m20 = -at.s; turn.m21 = 0.0f; turn.m22 = at.c;
        f_DllFieldEventSkatePipe_000002D8(&rotation, &turn, &up);
        f_DllFieldEventSkatePipe_000002E0(self->m_player, &rotation);
    } return; } if (self->m_started) { f_DllFieldEventSkatePipe_000001F8(self->m_player, self->m_way);
    self->m_done = 1; return; } self->m_time = 0;
    self->m_started = 1;
    if (!f_DllFieldEventSkatePipe_00000330(self->m_player, self->m_way, 0)) {
        self->m_motion.m_id = 0x13;
        self->m_length = 7;
        self->m_motion.m_way = self->m_way;
    } else {
        self->m_motion.m_id = 0x1D;
        self->m_length = 8;
        self->m_motion.m_way = self->m_way;
    }
    self->m_motion.m_on = 1;
    Request(self, self->m_motion);
}
