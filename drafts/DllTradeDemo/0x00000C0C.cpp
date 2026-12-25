//@flags: fpreg
//! DllTradeDemo:0x00000C0C sub_DllTradeDemo_00000C0C
#include "types.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_00000C0C.h"

extern "C" void *sub_DllTradeDemo_00000190(u32 size, void *heap);
extern "C" u32 sub_DllTradeDemo_00000270(void *source);
extern "C" u32 sub_DllTradeDemo_00000278(void *source, s32 index);
extern "C" u32 sub_DllTradeDemo_00000280(u32 a, u32 b);
extern "C" void sub_DllTradeDemo_00000288(void *a, void *b, void *c);
extern "C" Unk_sub_DllTradeDemo_00000C0C_System *sub_DllTradeDemo_00000290(void);
extern "C" void *sub_DllTradeDemo_00000298(void *a, u32 id);
extern "C" void *sub_DllTradeDemo_000002A0(void *mem);
extern "C" void sub_DllTradeDemo_000002A8(void *obj, void *name);
extern "C" void sub_DllTradeDemo_000002B0(void *obj, void *a, void *b, s32 c, s32 d);
extern "C" void sub_DllTradeDemo_000002B8(void *obj);
extern "C" void sub_DllTradeDemo_000002C0(Unk_sub_DllTradeDemo_00000C0C_Sequence *seq);
extern "C" void *sub_DllTradeDemo_000002C8(void *mem, Unk_sub_DllTradeDemo_00000C0C_Setup *setup, Unk_sub_DllTradeDemo_00000C0C_Sequence *seq, s32 flag);
extern "C" void sub_DllTradeDemo_000002D0(s32 a, s32 b, s32 c);
extern "C" void sub_DllTradeDemo_000002D8(void *obj, u32 a, u32 msg, s32 b, s32 c);
extern "C" void sub_DllTradeDemo_000002E0(Unk_sub_DllTradeDemo_00000C0C_Sequence *seq);

extern "C" void sub_DllTradeDemo_00000C0C(Unk_sub_DllTradeDemo_00000C0C_Arg0 *self, Unk_sub_DllTradeDemo_00000C0C_Arg1 *arg)
{
    u32 a = sub_DllTradeDemo_00000270(self->m_8);
    u32 rec = sub_DllTradeDemo_00000280(a, sub_DllTradeDemo_00000278(self->m_8, 0));
    sub_DllTradeDemo_00000288(arg->m_4, arg->m_4, arg->m_8);
    void *name = sub_DllTradeDemo_00000298(&sub_DllTradeDemo_00000290()->m_1c->m_8->m_4, 0x23);
    void *obj = sub_DllTradeDemo_00000190(0x4c, arg->m_4);
    if (obj != 0) {
        obj = sub_DllTradeDemo_000002A0(obj);
    }
    self->m_4 = obj;
    sub_DllTradeDemo_000002A8(self->m_4, name);
    sub_DllTradeDemo_000002B0(self->m_4, arg->m_c, arg->m_10, 0, 0);
    sub_DllTradeDemo_000002B8(self->m_4);
    const u32 &mode = 3;
    Unk_sub_DllTradeDemo_00000C0C_Setup setup;
    setup.m_0 = arg->m_4;
    setup.m_4 = arg->m_c;
    setup.m_8 = arg->m_10;
    setup.m_c = self->m_10->m_38;
    setup.m_10 = self->m_10->m_8;
    setup.m_14 = rec;
    setup.m_20 = mode;
    setup.m_38 = self->m_c;
    Unk_sub_DllTradeDemo_00000C0C_Sequence seq;
    sub_DllTradeDemo_000002C0(&seq);
    seq.m_0 = self->m_14;
    seq.m_4 = self->m_1c;
    seq.m_8 = self->m_34;
    seq.m_24 = self->m_38;
    seq.m_28 = self->m_40;
    seq.m_c = self->m_50;
    seq.m_10 = mode;
    seq.m_4c = arg->m_8;
    seq.m_50 = arg->m_8;
    void *screen = sub_DllTradeDemo_00000190(0x1838, arg->m_4);
    if (screen != 0) {
        screen = sub_DllTradeDemo_000002C8(screen, &setup, &seq, 0);
    }
    self->m_18 = screen;
    u32 msg = 0;
    u8 kind = *self->m_0;
    if (kind == 0 || kind == 4) {
        msg = 0x44;
    } else if (kind == 1) {
        msg = 0x43;
    } else if (kind == 2) {
        msg = 0x42;
    } else if (kind == 3) {
        msg = 0x40;
    } else if (kind == 5) {
        msg = 0x41;
    } else {
        sub_DllTradeDemo_000002D0(0, 0, 0);
    }
    sub_DllTradeDemo_000002D8(self->m_18, 0xa2, msg, 0, -1);
    sub_DllTradeDemo_000002E0(&seq);
}
