//@flags: fpreg
//! DllContestResult:0x00001E60 sub_DllContestResult_00001E60
#include "types.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000455C.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000472C.h"
#include "DllContestResult/sub_DllContestResult_000001A8.h"
#include "DllContestResult/sub_DllContestResult_000002D8.h"
#include "DllContestResult/sub_DllContestResult_00000300.h"
#include "DllContestResult/sub_DllContestResult_00000330.h"
#include "DllContestResult/sub_DllContestResult_00000338.h"
#include "DllContestResult/sub_DllContestResult_00001360.h"
#include "DllContestResult/sub_DllContestResult_00003088.h"

extern "C" void sub_DllContestResult_00001E60(Unk_DllContestResultVtable_0000472C *self) {
    Unk_DllContestResultVtable_0000455C *object;
    Unk_ContestResultWork *work;
    u32 index;
    object = self->m_4->m_1c.m_0;
    work = self->m_4->m_1c.m_10;
    switch (self->m_8) {
    case 2:
        if (sub_DllContestResult_000001A8(object) == 0) {
            sub_DllContestResult_00001360(object, (u32) (sub_DllContestResult_00000330(object) >> 32));
            index = 0;
            do {
                object->m_actors[index]->vf68(0, 1);
                index += 1;
            } while (index < 4U);
            sub_DllContestResult_00003088(work);
            self->m_8 = 0;
            { u8 *ptr = &self->m_c; (*ptr) = 1; }  // needed for the match
}
        return;
    case 0:
        sub_DllContestResult_00000338(0x100C0, 0);
        sub_DllContestResult_000002D8(object, 0x3CC);
        self->m_8 += 1;
        return;
    case 1:
        if (sub_DllContestResult_00000300(object, 0) != 0) {
            {  (self->m_8) += 1;
            return; }
}
        break;
    }
}
