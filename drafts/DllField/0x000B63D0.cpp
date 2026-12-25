//@flags: fpreg
//! DllField:0x000B63D0 sub_DllField_000B63D0
#include "types.h"
#include "DllField/FieldPanel.h"

extern "C" u32 sub_DllField_00070880(FieldPanel *);
extern "C" int sub_DllField_000706AC(FieldPanelTarget *);
extern "C" int sub_DllField_00070664(FieldPanelTarget *);
extern "C" int sub_DllField_000005C8(u32);
extern "C" void sub_DllField_00003D80(int, FieldPanelRect *, int, int, int);
extern "C" void sub_DllField_00003AF0(u32, int);
extern "C" void sub_DllField_00000880(u32);

static inline void TwinHeld(FieldPanel * self, int mode, int one)
{
  if (self->m_64 != 0) {
    int a = sub_DllField_000005C8(self->m_60);
    int b = self->m_3c->vf4();
    FieldPanelRect rect;
    rect = self->m_3c->vf0();
    sub_DllField_00003D80(a, &rect, b, mode, one);
    sub_DllField_00003AF0(self->m_24, 1);
    sub_DllField_00000880(self->m_64);
  }
}

extern "C" int sub_DllField_000B63D0(FieldPanel *self)
{
    if (self->m_50 == 0) {
        FieldPanelTarget *t = self->m_20;
        u8 state;
        s32 teq;
        if ((teq = (sub_DllField_00070880(self)) ^ 1, teq != 0) || (sub_DllField_000706AC(t) && sub_DllField_00070664(t))) {
            state = self->m_28->m_54 ? 2 : 1;
        } else {
            state = 0;
        }
        self->m_50 = state;
    }
    u8 state = self->m_50;
    if (state == 2) {
        return 0x4e;
    }
    if (state != 1) {
        return 0;
    }
    int mode = 0;
    int one = 1;
    TwinHeld(self, mode, one);
    return 0x4b;
}
