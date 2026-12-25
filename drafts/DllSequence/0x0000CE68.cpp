//! DllSequence:0x0000CE68 sub_DllSequence_0000CE68
#include "types.h"
#include "TimeSpan.h"
#include "DllSequence/Seq_Steps.h"
extern "C" s32 sub_DllSequence_000008C0(Seq_SoundPlayer *);
extern "C" void sub_DllSequence_000008C8(s32);
extern "C" void sub_DllSequence_000008D0(Seq_SoundPlayer *);
extern "C" void sub_DllSequence_000008D8(void);
extern "C" void sub_DllSequence_000008E0(TimeSpan);
static inline void Sleep1() { sub_DllSequence_000008E0(TimeSpan::FromMilliSeconds(1)); }
// stops the step's sound and waits until the player has finished it
extern "C" void sub_DllSequence_0000CE68(Seq_SoundStep *self) {
    if (self->m_34 != 0) {
        sub_DllSequence_000008C8(self->m_34);
        sub_DllSequence_000008D0(self->m_c->m_5c);
        do {
            sub_DllSequence_000008D8();
            Sleep1();
        } while (sub_DllSequence_000008C0(self->m_c->m_5c) != 0);
    }
}
