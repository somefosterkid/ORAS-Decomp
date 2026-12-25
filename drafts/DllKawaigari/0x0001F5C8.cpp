//! DllKawaigari:0x0001F5C8 sub_DllKawaigari_0001F5C8
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001F5C8.h"

extern "C" {
u32 sub_DllKawaigari_000003C8();
u32 sub_DllKawaigari_000003D0();
void sub_DllKawaigari_000003E8();
u32 sub_DllKawaigari_000003F0();
s32 sub_DllKawaigari_000003F8(u32 handle, s64 timeout);
void sub_DllKawaigari_00000400(s32 result, u32 failed);
s32 sub_DllKawaigari_00000408(u32 handle);
void sub_DllKawaigari_00000410(s32 port);
void sub_DllKawaigari_00000418(s32 port);
void sub_DllKawaigari_00000420(u32 *event, u32 buffer, s32 port, u32 size, s16 unit);
void sub_DllKawaigari_00000428(s32 port);
void sub_DllKawaigari_00000430(u32 dst, u32 size, s16 stride, s32 a3);
void sub_DllKawaigari_00000438(u32 dst, u32 size, s16 stride, s32 a3);
void sub_DllKawaigari_00000440();
}

static __forceinline void SetState(Unk_DllKawaigari_LockedState *state, const s32 &value) {
    sub_00160294(&state->m_lock);
    state->m_value = value;
    state->m_lock.Unlock();
}

static __forceinline void SetFlag(Unk_DllKawaigari_LockedState *state, const u32 &value) {
    sub_00160294(&state->m_lock);
    state->m_value = value;
    state->m_lock.Unlock();
}

static __forceinline void SetReceiving(u32 *event, u32 buffer, s32 port, u32 size, s32 unit) {
    sub_DllKawaigari_00000420(event, buffer, port, size, unit);
}

static __forceinline void Check(s32 result) {
    u32 failed = (u32)result >> 31;
    if (failed != 0) {
        sub_DllKawaigari_00000400(result, failed);
    }
}

extern "C" void sub_DllKawaigari_0001F5C8(Unk_DllKawaigari_this_0001F5C8 *self) {
    u32 busy = sub_DllKawaigari_000003C8();
    if ((sub_DllKawaigari_000003D0() & busy) == 0 && self->m_4C.Get() != 0) {
        sub_DllKawaigari_000003E8();
        while (sub_DllKawaigari_000003F0() != 0) {
        }
        Check(sub_DllKawaigari_000003F8(self->m_8, 0));
        Check(sub_DllKawaigari_00000408(self->m_8));
        if (self->m_28 != 0) {
            sub_DllKawaigari_00000410(1);
            sub_DllKawaigari_00000418(1);
        }
        Check(sub_DllKawaigari_00000408(self->m_C));
        SetReceiving(&self->m_10, self->m_0, 1, self->m_14, (s16)self->m_18);
        sub_DllKawaigari_00000428(1);
        SetState(&self->m_2C, 0);
        SetFlag(&self->m_4C, 0);
        return;
    }
    sub_DllKawaigari_00000430(self->m_0, self->m_14, (s16)(self->m_20 * 2), 0);
    sub_DllKawaigari_00000438(self->m_4, self->m_1C, (s16)(self->m_20 * 3), 0);
    SetState(&self->m_3C, 1);
    sub_DllKawaigari_000003E8();
    while (sub_DllKawaigari_000003F0() != 0) {
    }
    sub_DllKawaigari_00000440();
    SetFlag(&self->m_4C, 1);
}
