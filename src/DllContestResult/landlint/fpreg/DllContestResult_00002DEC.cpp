//@flags: fpreg
//! DllContestResult:0x00002DEC sub_DllContestResult_00002DEC
#include "types.h"
#include "DllContestResult/Unk_sub_DllContestResult_00001B18_Arg0.h"

// CRO import stubs
extern "C" u32 sub_DllContestResult_00000410(Unk_ContestResultInput* input, s32 n);
extern "C" s32 sub_DllContestResult_00000418(Unk_ContestResultMessage* message, s32 n);
extern "C" s32 sub_DllContestResult_00000420(Unk_ContestResultData* data);
extern "C" void sub_DllContestResult_000002F8(Unk_ContestResultMessage* message, s32 n, s32 m);
extern "C" void sub_DllContestResult_00000428(Unk_ContestResultMessage* message);
extern "C" s32 sub_DllContestResult_00000430(Unk_ContestResultMessage* message);
extern "C" s32 sub_DllContestResult_00000438(Unk_ContestResultMessage* message);
extern "C" s32 sub_DllContestResult_00000440(u32 slot);
extern "C" u32 sub_DllContestResult_00000448(Unk_ContestResultMon* mon);
extern "C" u32 sub_DllContestResult_00000450(Unk_ContestResultMon* mon);
extern "C" void sub_DllContestResult_00000458(u32 slot, u32 a, u32 b, s32 c, s32 d);
extern "C" void sub_DllContestResult_00000460(Unk_ContestResultData* data);
extern "C" void sub_DllContestResult_00000358(Unk_ContestResultMessage* message, s32 n, s32 m);
extern "C" s32 sub_DllContestResult_00000468(u32 pad, u32 keys, s32 n);
extern "C" void sub_DllContestResult_00000470(Unk_ContestResultMessage* message, s32 back);

extern "C" void sub_DllContestResult_00002DEC(Unk_sub_DllContestResult_00001B18_Arg0* self)
{
    Unk_sub_DllContestResult_00001B18_Arg0*self_s = self;
    if (self->m_2c != 0 && self->m_2d == 0) {
        Unk_ContestResultData* data = self->m_c->m_1c;
    Unk_ContestResultData *data_s = data;
        Unk_ContestResultInput* a_11 = self->m_4->m_2b8;
        u32 pad = sub_DllContestResult_00000410(a_11, 0);
        if (sub_DllContestResult_00000418(self->m_20, 0) == 0 && sub_DllContestResult_00000420(self->m_c->m_1c) != 0) {
            sub_DllContestResult_000002F8(self->m_20, 0, 0);
        }
        sub_DllContestResult_00000428(self->m_20);
        if (sub_DllContestResult_00000430(self->m_20) != 0) {
            s32 result;
            if ((result = sub_DllContestResult_00000438(self->m_20)) == 0) {
                if (sub_DllContestResult_00000420(self->m_c->m_1c) != 0) {
                    if (self->m_e4 != -1) {
                        sub_DllContestResult_00001B18(self, 0xf, 0, 1, 0.0f, 1.0f);
                        self->m_e4 = -1;
                    }
                    if (self->m_e8 != 0) {
                        sub_DllContestResult_00001B18(self, 0xf, 1, 0, 0.0f, 1.0f);
                        self->m_e4 = 0xf;
                    } else {
                        sub_DllContestResult_00001B18(self, 0xe, 1, 0, 0.0f, 1.0f);
                        self->m_e4 = 0xe;
                        self_s->m_e8 = 1;
                    }
                }
                sub_DllContestResult_00000460(data);
                sub_DllContestResult_00000358(self_s->m_20, 0, 0);
                return;
            }
            if (result == 1) {
                self_s->m_2d = 1;
            } else {
                if (((u32)(result - 2)) <= 3) {
                    u32 slot = ((u32)(result - 2));
                    u8 id = data_s->m_cf4[slot];
                    if (sub_DllContestResult_00000440(((u32)(result - 2)) & 0xff) != 0) {
                        Unk_ContestResultMon* mon = data_s->m_cf8->m_30[id];
                        u32 b = sub_DllContestResult_00000448(mon);
                        
                        sub_DllContestResult_00000458(slot & 0xff, (sub_DllContestResult_00000450(mon)), b, 0, 0);
                    }
                }
            }
        } else {
            if (sub_DllContestResult_00000468(pad, 0x200, 0) != 0) {
                if (sub_DllContestResult_00000420(self_s->m_c->m_1c) != 0) {
                    sub_DllContestResult_00000470(self_s->m_20, 0);
                    return;
                }
            } else {
                if (sub_DllContestResult_00000468(pad, 0x10, 0) != 0 || sub_DllContestResult_00000468(pad, 0x20, 0) != 0) {
                    sub_DllContestResult_00000470(self_s->m_20, 1);
                    return;
                }
            }
        }
    }
}
