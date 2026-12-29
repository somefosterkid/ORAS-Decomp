#ifndef INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_000015A8_TYPES_H
#define INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_000015A8_TYPES_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllFieldEventSkatePipe_000015A8.cpp; names are guesses
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventSkatePipe/upstream/f_DllFieldEventSkatePipe_000015A8.h"
// The struct and field names below are guesses.


extern "C" {
bool f_DllFieldEventSkatePipe_00000180(void*);
void f_DllFieldEventSkatePipe_000001F8(void*, u32);
void f_DllFieldEventSkatePipe_000002A8(u32, Vec3*);
void f_DllFieldEventSkatePipe_000002D0(f32*, f32*, f32);
void f_DllFieldEventSkatePipe_000002D8(Unk_DllFieldEventSkatePipe_Quat*, const Unk_Mtx33*, const Vec3*);
void f_DllFieldEventSkatePipe_000002E0(void*, const Unk_DllFieldEventSkatePipe_Quat*);
bool f_DllFieldEventSkatePipe_00000330(void*, u32, u32);
bool f_DllFieldEventSkatePipe_00000200(void*);
}
static inline void SinCos(f32* s, f32* c, f32 angle) {
    f_DllFieldEventSkatePipe_000002D0(s, c, angle * 40.7436654315252f);
}
static inline void Request(Unk_SpinPanel* self, Unk_Motion motion) {
    if (f_DllFieldEventSkatePipe_00000200(self->m_player) && !self->m_hasNext) {
        self->m_nextId = motion.m_id;
        self->m_nextWay = motion.m_way;
        self->m_nextOn = motion.m_on;
        self->m_hasNext = 1;
    }
}
struct Unk_SinCos { f32 s, c, unk_8, unk_C; };

#endif
