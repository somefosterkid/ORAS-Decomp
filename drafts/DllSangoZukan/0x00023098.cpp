//@flags: fpreg
//! DllSangoZukan:0x00023098 sub_DllSangoZukan_00023098
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenSelector.h"

static __forceinline void Step1(Unk_DllSangoZukan_ScreenSelector * &self) {
    self->m_60 = (self->m_60 + 1) % 29;
    self->m_68 = 1;
}
extern "C" void sub_DllSangoZukan_00023098(Unk_DllSangoZukan_ScreenSelector *self) {
    s32 h2 = self->m_64;
    void *c;
    void *mem;
    s32 h6 = h2;
    switch (h6) {
    case 0:
        switch (self->m_d0) {
        case 0:
            {
                void *a = sub_DllSangoZukan_00000268(&self->m_98, 5);
                void *b = sub_DllSangoZukan_00000D38(&self->m_98, 5);
                Unk_DllSangoZukan_ScreenArg arg;
                arg.m_0 = self->m_20;
                arg.m_4 = self->m_24;
                arg.m_8 = self->m_28;
                arg.m_c = self->m_2c;
                arg.m_10 = self->m_cc;
                void * h5 = a;
                arg.m_14 = h5;
                arg.m_18 = b;
                mem = sub_DllSangoZukan_00000210(0x54, self->m_20);
                if (mem) {
                    mem = sub_DllSangoZukan_0000352C(mem, &arg);
                }
                self->m_c8 = (Unk_DllSangoZukan_Screen *)mem;
                break;
            }
        case 1:
            {
                void *a = sub_DllSangoZukan_00000268(&self->m_98, 0);
                void *b = sub_DllSangoZukan_00000D38(&self->m_98, 0);
                void *c = sub_DllSangoZukan_00000268(&self->m_98, 6);
                void * h3 = b;
                void *d = sub_DllSangoZukan_00000D38(&self->m_98, 6);
                Unk_DllSangoZukan_ScreenArg4Flag arg;
                arg.m_0 = self->m_20;
                arg.m_4 = self->m_24;
                arg.m_8 = self->m_28;
                arg.m_c = self->m_2c;
                arg.m_10 = self->m_cc;
                arg.m_14 = a;
                arg.m_18 = h3;
                arg.m_1c = c;
                arg.m_20 = d;
                arg.m_24 = self->m_d4;
                void *mem = sub_DllSangoZukan_00000210(0x358, self->m_20);
                if (mem) {
                    mem = sub_DllSangoZukan_0001CBF4(mem, &arg);
                }
                self->m_c8 = (Unk_DllSangoZukan_Screen *)mem;
                break;
            }
        case 2:
            {
                void *a = sub_DllSangoZukan_00000268(&self->m_98, 2);
                void *b = sub_DllSangoZukan_00000D38(&self->m_98, 2);
                c = sub_DllSangoZukan_00000268(&self->m_98, 7);
                void * c_l = c;
                void *d = sub_DllSangoZukan_00000D38(&self->m_98, 7);
                Unk_DllSangoZukan_ScreenArg4 arg;
                arg.m_0 = self->m_20;
                arg.m_4 = self->m_24;
                u32 h4 = self->m_28;
                arg.m_8 = h4;
                arg.m_c = self->m_2c;
                arg.m_10 = self->m_cc;
                arg.m_14 = a;
                arg.m_18 = b;
                arg.m_1c = c_l;
                arg.m_20 = d;
                void *mem = sub_DllSangoZukan_00000210(0x6b4, self->m_20);
                if (mem) {
                    mem = sub_DllSangoZukan_00022C08(mem, &arg);
                }
                self->m_c8 = (Unk_DllSangoZukan_Screen *)mem;
                break;
            }
        case 3:
            {
                void *a = sub_DllSangoZukan_00000268(&self->m_98, 3);
                void * h1 = a;
                void *b = sub_DllSangoZukan_00000D38(&self->m_98, 3);
                Unk_DllSangoZukan_ScreenArg arg;
                Unk_ZukanScreenHost * h0 = self->m_20;
                arg.m_0 = h0;
                arg.m_4 = self->m_24;
                arg.m_8 = self->m_28;
                arg.m_c = self->m_2c;
                arg.m_10 = self->m_cc;
                arg.m_14 = h1;
                arg.m_18 = b;
                void *mem = sub_DllSangoZukan_00000210(0x184, self->m_20);
                if (mem) {
                    mem = sub_DllSangoZukan_0000F12C(mem, &arg);
                }
                self->m_c8 = (Unk_DllSangoZukan_Screen *)mem;
                break;
            }
        case 4:
            {
                void *a = sub_DllSangoZukan_00000268(&self->m_98, 4);
                void *b = sub_DllSangoZukan_00000D38(&self->m_98, 4);
                Unk_DllSangoZukan_ScreenArg arg;
                arg.m_0 = self->m_20;
                arg.m_4 = self->m_24;
                arg.m_8 = self->m_28;
                arg.m_c = self->m_2c;
                arg.m_10 = self->m_cc;
                arg.m_14 = a;
                arg.m_18 = b;
                void *mem = sub_DllSangoZukan_00000210(0x2ac4, self->m_20);
                if (mem) {
                    mem = sub_DllSangoZukan_000092C4(mem, &arg);
                }
                self->m_c8 = (Unk_DllSangoZukan_Screen *)mem;
                break;
            }
        }
        self->m_c8->Set4(1);
        sub_DllSangoZukan_00015BB0(self->m_c8);
        self->m_64++;
    case 1:
        if (self->m_c8->m_4 != 5) {
            break;
        }
        self->m_64++;
    case 2:
        if (self->m_70 == 1) {
            switch (self->m_6c) {
            case 1:
                self->m_cc->m_c04 |= 0x20;
                break;
            case 2:
                self->m_cc->m_c04 |= 8;
                self->m_cc->m_c04 |= 0x10;
                break;
            }
            self->m_70 = 2;
            if (self->m_cc) {
                self->m_cc->m_c00 = 2;
            }
            self->m_74 = 0;
            self->m_78 = 0;
        }
        Step1(self);
        self->m_64 = 0;
        break;
    }
}
