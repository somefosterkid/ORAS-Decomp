//@flags: fpreg
//! DllHologramMail:0x0000BC24 sub_DllHologramMail_0000BC24
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F370.h"
#include "DllHologramMail/upstream/SwitchSteps.h"
#include "DllHologramMail/MailPage.h"

extern "C" void sub_DllHologramMail_00000210(void *set, u32 a, u32 b, u32 c);
extern "C" void sub_DllHologramMail_00000218(void *set, u32 a);
extern "C" void sub_DllHologramMail_000004F8(void *obj, s32 *a1, f32 *a2);
extern "C" void sub_DllHologramMail_000062A4(MailPage *p, u32 v);
extern "C" void sub_DllHologramMail_00006B14(Unk_DllHologramMail_Mail *mail, u16 a, u16 b, void *c);
extern "C" void sub_DllHologramMail_0000802C(void *obj, u32 v);

static inline void Panes(Unk_DllHologramMail_Mail *mail, u32 v) {
    sub_DllHologramMail_00000210(mail->unk_5C, 0, 0x2d, v);
    sub_DllHologramMail_00000210(mail->unk_5C, 0, 0x33, v);
}

static inline void Open(Unk_DllHologramMail_Mail *mail, u32 v) {
    sub_DllHologramMail_00000210(mail->unk_5C, 0, 0x5a, v);
    mail->unk_A9 = 0;
    sub_DllHologramMail_00000218(mail->unk_AC, v);
}

extern "C" void sub_DllHologramMail_0000BC24(Unk_DllHologramMail_vtable_0000F370 *self) {
    Panes(self->m_8->unk_88, 0);
    sub_DllHologramMail_000062A4((MailPage *)self->m_8, 0);
    Open(self->m_8->unk_88, 1);
    sub_DllHologramMail_0000802C(self->m_8->unk_88->unk_8C, 0);
    Unk_DllHologramMail_Mail *mail = self->m_8->unk_88;
    s32 x;
    f32 y;
    sub_DllHologramMail_000004F8(mail->unk_88, &x, &y);
    sub_DllHologramMail_00006B14(mail, x, y, mail->unk_90);
    Open(mail, 1);
}
