//@flags: fpregNoai
//! DllTitle:0x000165DC sub_DllTitle_000165DC
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F238.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"

// kept for its caller
namespace u_000123C4 {
extern "C" u64 sub_0015EB98(void);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000180(u8 *);
extern "C" void sub_DllTitle_00000188(u8 *);
extern "C" ulonglong sub_DllTitle_00000320(int);
extern "C" undefined8 sub_DllTitle_00012B48(longlong *, int, int, int, int);
extern "C" undefined4 sub_DllTitle_000123C4(u8 *param_1)
{
    undefined4 uVar1;
    longlong lStack_18;
    if (*(int *)(param_1 + 0xc) == 6) {
        uVar1 = 1;
    } else if (*(int *)(param_1 + 0xc) == 3) {
ulonglong t = sub_0015EB98();
        s32 hi = (s32)(t >> 32);
        // t * 3 + ((t * K) >> 32), grouped the way the game accumulates it
        u32 lo = (u32)t;
        ulonglong x = (ulonglong)((longlong)hi * (longlong)0xBAD34AEEu) + (ulonglong)lo * 3u;
        lStack_18 = (longlong)(((ulonglong) ((((ulonglong)lo * 0xBAD34AEEu) >> 32) + ((ulonglong)((u32)hi * 3u) << 32))) + x);
        longlong* a_97 = &lStack_18;
        int ld0 = (int)0xe353f7cf; undefined8 uVar4 = sub_DllTitle_00012B48(a_97, 7, ld0, 0x20c49ba5, 7);
        *(undefined8 *)(param_1 + 0x150) = uVar4;
        sub_DllTitle_00000180(param_1);
        *(undefined4 *)(param_1 + 0xc) = 6;
        sub_DllTitle_00000188(param_1);
        uVar1 = 1;
    } else {
        uVar1 = 0;
    }
    return uVar1;
}
}
using ::u_000123C4::sub_DllTitle_000123C4;

extern Unk_DllTitle_CriticalSection data_DllTitle_000000EC;

extern "C" {
u64 sub_DllTitle_00000320();
__softfp double sub_DllTitle_00000358(u64 tick);
void sub_DllTitle_00000208(void *sound, s8 mode);
void sub_DllTitle_000123C4(Unk_DllTitle_00015594 *self);
void sub_DllTitle_00012234(Unk_DllTitle_00015594 *self);
void sub_DllTitle_00012178(s32 handle);
s32 sub_DllTitle_00014C2C(Unk_DllTitle_00015594 *self);
void sub_DllTitle_00012BE8(Unk_DllTitle_00015594 *self);
void sub_DllTitle_000004F0(f32 volume);
s32 sub_DllTitle_00000528();
}

static inline f32 Fade(f32 volume, f32 frame, f32 length) {
    return volume * frame / length;
}

static __forceinline bool InRange(u32 index, u32 count) {
    return index < count;
}

static inline bool IsValidHandle(s32 h) {
    if (h < 0) {
        return false;
    }
    u32 count = data_DllTitle_00022DA0.m_count;
    return (u32)h < count;
}

static inline Unk_DllTitle_FileSlot *GetSlot(s32 h) {
    return &data_DllTitle_00022DA0.m_slots[h];
}

static inline s64 ReadS64(const s64 *p) {
    return *p;
}

static inline s64 GetSize(const Unk_DllTitle_vtable_0001F100 &player) {
    s32 h = player.m_c;
    if (h < 0) {
        return 0;
    }
    u32 count = data_DllTitle_00022DA0.m_count;
    if ((u32)h >= count) {
        return 0;
    }
    return ReadS64(&GetSlot(h)->m_60);
}

static inline s64 GetPosition(const Unk_DllTitle_vtable_0001F100 &player) {
    s32 h = player.m_c;
    if (h < 0) {
        return 0;
    }
    u32 count = data_DllTitle_00022DA0.m_count;
    if ((u32)h >= count) {
        return 0;
    }
    return GetSlot(h)->m_58;
}

static inline void PauseSound(s32 h) {
    if (IsValidHandle(h)) {
        sub_DllTitle_00000180(&data_DllTitle_000000EC);
        sub_DllTitle_00000208(GetSlot(h)->m_0, 2);
        sub_DllTitle_00000188(&data_DllTitle_000000EC);
    }
}

static inline void ResumeSound(s32 h) {
    if (IsValidHandle(h)) {
        sub_DllTitle_00000180(&data_DllTitle_000000EC);
        sub_DllTitle_00000208(GetSlot(h)->m_0, 0);
        sub_DllTitle_00000188(&data_DllTitle_000000EC);
    }
}

static inline bool IsFinished(Unk_DllTitle_vtable_0001F100 &player) {
    if (player.m_24 != 1) {
        return false;
    }
    if (GetSize(player) <= 0) {
        return false;
    }
    return GetSize(player) == GetPosition(player);
}

static inline void Stop(Unk_DllTitle_vtable_0001F100 &player) {
    if (((s32) (player.m_c)) != -1) {
        PauseSound(((s32) (player.m_c)));
        player.m_24 = 0;
        player.m_25 = 1;
    }
}

static inline void Play(Unk_DllTitle_vtable_0001F100 &player) {
    if (player.m_c != -1 && player.m_24 == 0) {
        if (player.m_25 == 1) {
            ResumeSound(player.m_c);
        } else {
            sub_DllTitle_00012178(player.m_c);
        }
        player.m_24 = 1;
        player.m_25 = 0;
    }
}

extern "C" bool sub_DllTitle_000165DC(Unk_DllTitle_vtable_0001F238 *self) {
    if (self->m_state == 3) {
        return false;
    }
    self->m_time = sub_DllTitle_00000358(sub_DllTitle_00000320());
    if (IsFinished(self->m_sound)) {
        Stop(self->m_sound);
        sub_DllTitle_000123C4(&self->m_player);
        sub_DllTitle_00012234(&self->m_player);
        Play(self->m_sound);
    }
    u32 queued = self->m_player.m_queue.Count();
    if (queued == 0) {
        if (sub_DllTitle_00014C2C(&self->m_player)) {
            sub_DllTitle_00012BE8(&self->m_player);
        }
    }
    switch (self->m_state) {
    case 0:
        self->m_frame++;
        if (self->m_hasSound) {
            sub_DllTitle_000004F0(Fade(self->m_params.m_volume, self->m_frame, self->m_params.m_fadeIn));
        }
        if (sub_DllTitle_00000528()) {
            if (self->m_hasSound) {
                sub_DllTitle_000004F0(self->m_params.m_volume);
            }
            self->m_state = 1;
        }
        break;
    case 1:
        break;
    case 2:
        self->m_frame++;
        if (self->m_hasSound) {
            sub_DllTitle_000004F0(self->m_params.m_volume - Fade(self->m_params.m_volume, self->m_frame, self->m_params.m_fadeOut));
        }
        if (sub_DllTitle_00000528()) {
            self->m_state = 3;
            return false;
        }
        break;
    }
    return true;
}
