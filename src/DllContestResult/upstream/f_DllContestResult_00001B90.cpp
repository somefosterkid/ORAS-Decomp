// from lovinitvernon/oras-decomp (CC0), src/DllContestResult/unsorted/f_DllContestResult_00001B90.cpp
// file: src/main/unsorted/f_DllContestResult_00001B90__DllContestResult_0x00001B90.cpp
#include "types.h"
#include "DllContestResult/upstream/f_DllContestResult_00001B90_classes.h"

//! DllContestResult:0x00001B90 f_DllContestResult_00001B90
extern "C" const Unk_Step data_DllContestResult_00004238[];
extern "C" u32 f_DllContestResult_00001B90(Unk_Proc_f_DllContestResult_00001B90* self) {
    u32 done = 1;
    if (self->m_step != 2) {
        done = (self->*data_DllContestResult_00004238[self->m_step])();
        if (done) {
            self->m_step = 2;
        }
    }
    return done;
}

