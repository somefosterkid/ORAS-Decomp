// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/SwitchSteps.cpp
#include "types.h"
#include "DllHologramMail/upstream/SwitchSteps.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllHologramMail_00000210(void*, u32, u32, u32);
void f_DllHologramMail_00000218(void*, u32);
void f_DllHologramMail_0000658C(Unk_DllHologramMail_Mail*, u32);
void f_DllHologramMail_0000802C(void*, u32);
}

static inline void Stop(Unk_DllHologramMail_Mail* mail, u32 a, u32 b) {
    f_DllHologramMail_00000210(mail->unk_5C, a, 0x5A, b);
    mail->unk_A9 = 1;
    f_DllHologramMail_00000218(mail->unk_AC, a);
}

//! DllHologramMail:0x0000BB38 f_DllHologramMail_0000BB38
extern "C" void f_DllHologramMail_0000BB38(Unk_DllHologramMail_MailStep* step, u32 kind) {
    switch (kind) {
    case 0:
        step->unk_10 = 2;
        step->unk_11 = 3;
        break;
    case 1:
        step->unk_10 = 2;
        step->unk_11 = 4;
        break;
    case 3:
        step->unk_10 = 2;
        step->unk_11 = 5;
        break;
    case 2:
        step->unk_10 = 2;
        step->unk_11 = 6;
        break;
    case 4: {
            Unk_DllHologramMail_Mail* mail = step->unk_8->unk_88;
            Stop(mail, 0, 0);
            f_DllHologramMail_0000802C(step->unk_8->unk_88->unk_8C, 2);
            f_DllHologramMail_0000658C(step->unk_8->unk_88, 0x1F);
            break;
        }
    }
}

extern "C" {
u32 f_DllHologramMail_00000900(void*);
void f_DllHologramMail_00000908(void*);
void f_DllHologramMail_00000910(void*);
void f_DllHologramMail_00000918(void*);
void f_DllHologramMail_0000A9D4(Unk_DllHologramMail_MailMain*);
}
