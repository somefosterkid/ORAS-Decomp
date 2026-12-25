//! DllSangoZukan:0x00025F04 sub_DllSangoZukan_00025F04
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00025F04.h"

extern "C" s32 sub_DllSangoZukan_00000348(Unk_DllSangoZukan_struct_00025F04_Sub *p);
extern "C" void sub_DllSangoZukan_00000DD8(Unk_DllSangoZukan_struct_00025F04_Sub *p, s32 flag);
extern "C" void sub_DllSangoZukan_00000A70(Unk_DllSangoZukan_struct_00025F04_Sub *p, u16 no);
extern "C" s32 sub_DllSangoZukan_00000DE0(Unk_DllSangoZukan_struct_00025F04_Sub *p);
extern "C" void sub_DllSangoZukan_00016418(void *p, s16 *count, Unk_DllSangoZukan_struct_00025F04_Entry *list, u8 flag,
                                           Unk_DllSangoZukan_struct_00025F04_Option *option);

extern "C" void sub_DllSangoZukan_00025F04(Unk_DllSangoZukan_struct_00025F04 *self)
{
    switch (self->m_64) {
    case 0:
        self->m_64 = 1;
    case 1:
        {
            Unk_DllSangoZukan_struct_00025F04_Work *work = self->m_cc;
            if (work->m_58 == ((s32) (self->m_d0))) {
                return;
            }
            if (work->m_58 == 1) {
                switch (((s32) (self->m_d0))) {
                case 0:
                    {
                        self->m_d4 = 0;
                        s32 now = sub_DllSangoZukan_00000348(&work->m_10->m_0->m_13648);
                        s32 flag = self->m_cc->m_64 != 0;
                        sub_DllSangoZukan_00000DD8(&self->m_cc->m_10->m_0->m_13648, flag);
                        Unk_DllSangoZukan_struct_00025F04_Option option;
                        option.Init();
                        void * v_c0 = self->m_c0;
                        sub_DllSangoZukan_00016418(v_c0, &self->m_cc->m_66, self->m_cc->m_68, self->m_cc->m_64, &option);
                        s32 flag_in = flag;
                        self->m_cc->m_bd0 = 0;
                        self->m_cc->m_bd2 = 0;
                        self->m_cc->m_bf4 = 1;
                        self->m_cc->m_bd3 = 0;
                        self->m_cc->m_bd4.Init();
                        if (flag_in != now) {
                            sub_DllSangoZukan_00000A70(&self->m_cc->m_10->m_0->m_13648, self->m_cc->m_68[0].m_0);
                        } else {
                            s32 no = sub_DllSangoZukan_00000DE0(&self->m_cc->m_10->m_0->m_13648);
                            Unk_DllSangoZukan_struct_00025F04_Work *w = self->m_cc;
                            if (w->m_66 > 0) {
                                s16 i = 0x68;
                                do {
                                    if (w->m_68[i].m_0 == no) {
                                        w->m_bd0 = i;
                                        break;
                                    }
                                    i++;
                                } while (i < w->m_66);
                            }
                        }
                        break;
                    }
                case 4:
                    self->m_d4 = 1;
                    if (work->m_5c == 4) {
                        s32 first = work->m_bd4.m_0;
                        sub_DllSangoZukan_00016418(self->m_c0, &work->m_66, work->m_68, work->m_64, &work->m_bd4);
                        self->m_cc->m_bd0 = 0;
                        self->m_cc->m_bd2 = first;
                        self->m_cc->m_bf4 = 1;
                        if (self->m_cc->m_bd4.IsInitial()) {
                            self->m_cc->m_bd3 = 0;
                        } else {
                            self->m_cc->m_bd3 = 1;
                        }
                    }
                    break;
                default:
                    self->m_d4 = 2;
                    break;
                }
            }
            self->m_cc->m_60 = self->m_d0;
            self->m_d0 = self->m_cc->m_58;
            self->m_64++;
        }
    case 2:
        self->m_64++;
    case 3:
        self->m_60 = (self->m_60 + 1) % 29;
        self->m_64 = 0;
        self->m_68 = 0;
        break;
    }
}
