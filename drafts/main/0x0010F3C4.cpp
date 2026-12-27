//@flags: fpreg
//! 0x0010F3C4 sub_main_0010F3C4
#include "types.h"
template <class T, class U> static inline T k6_clamp0(T v, U k) { if (v > k) v = k; return v; }
#include "main/Unk_sub_0010F3C4.h"

extern "C" Unk_Tick_00178848 sub_main_00178848(void);
extern "C" void sub_main_00119220(Unk_sub_0010F3C4 *self, Unk_Tick_00178848 *deadline);
extern "C" void sub_main_0011981C(Unk_sub_0010F3C4 *self, Unk_Tick_00178848 *deadline);
extern "C" s32 sub_main_001232A4(Unk_Queue_001232A4 *queue, u32 timeout, s32 *out, s32 flag);

static __forceinline u32 Remain(Unk_Tick_00178848 deadline) {
    if (deadline.m_0 == 0) {
        return 0xFFFFFFFF;
    }
    Unk_Tick_00178848 now = sub_main_00178848();
    if (now.m_0 >= deadline.m_0) {
        return 0;
    }
    return (u32)(deadline.m_0 - now.m_0);
}

static __forceinline void SetDeadline(Unk_Tick_00178848 *deadline, s32 timeout) {
    Unk_Tick_00178848 now = sub_main_00178848();
    if (timeout == -1) {
        deadline->m_0 = 0;
        return;
    }
    deadline->m_0 = timeout < 0 ? now.m_0 - (-timeout) : now.m_0 + timeout;
}

extern "C" s32 sub_main_0010F3C4(Unk_sub_0010F3C4 *self, s32 timeout, u32 flags)
{
    if (timeout == 0) {
        timeout = -1;
    }
    Unk_ScopedLock_0010F3C4 lock(*self->Lockable());
    Unk_Tick_00178848 deadline;
    SetDeadline(&deadline, timeout);
    sub_main_0011981C(self, &deadline);
    bool block = !(flags & 2);
    bool retry = flags & 1;
    u32 wait;
    s32 message;
    if (block) {
        do {
            Unk_Tick_00178848 until = deadline;
            sub_main_00119220(self, &until);
            if (!retry) {
                break;
            }
            wait = Remain(deadline);
            if (wait == 0) {
                break;
            }
            {
                Unk_ScopedMutex_0017E9BC guard(self->m_b8);
                if (self->m_124 != 0) {
                    {
                        Unk_Node_0010F3C4 * *g_120 = &self->m_120;
                        u32 next = Remain((*g_120)->m_8->m_10);
                        wait = k6_clamp0(wait, next);
                    }
                }
            }
            sub_main_001232A4(&self->m_10, wait, &message, 1);
        } while (Remain(deadline) != 0);
    }
    s32 result;
    {
        Unk_ScopedMutex_0017E9BC guard(self->m_b8);
        result = self->m_f8;
    }
    if (Remain(deadline) != 0) {
        sub_main_0011981C(self, &deadline);
    }
    s32 h0 = result;
    return h0;
}
