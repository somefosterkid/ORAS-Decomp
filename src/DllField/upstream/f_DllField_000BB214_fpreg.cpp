//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000BB214.cpp
#include "DllField/upstream/f_DllField_000BB214.h"
#include "DllField/upstream/f_DllField_000BB214_classes.h"

//! DllField:0x000BB214 f_DllField_000BB214
extern "C" {
bool f_DllField_00070880(void* a0);
u32 f_DllField_000706AC(void* a0);
u32 f_DllField_00070664(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00005438(void* a0, const Unk_Text16& a1, u32 a2, u32 a3);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00000880(void* a0);
}
static bool IsUnknown(void* job) {
    return !f_DllField_00070880(job);
}

static inline u32 Answer(Unk_CatchJob* job) {
    void* person = job->unk_20;
    if (!IsUnknown(job) && (!f_DllField_000706AC(person) || !f_DllField_00070664(person))) {
        return 0;
    }
    return job->unk_28->unk_54 ? 2 : 1;
}

static void SendB(Unk_CatchJob* job, u32 on) {
    if (job->unk_64 != 0) {
        void* store = f_DllField_000005C8(job->unk_60);
        f_DllField_00005438(store, job->unk_48->vf0(), job->unk_48->vf10(), on);
        f_DllField_00003AF0(job->unk_24, 1);
        f_DllField_00000880(job->unk_64);
    }
}

extern "C" u32 f_DllField_000BB214(Unk_CatchJob* job) {
    u32 answer = Answer(job);
    job->unk_50 = answer;
    if (answer == 2) {
        return 0x61;
    }
    if (answer != 1) {
        return 0;
    }
    SendB(job, 0);
    return 0x5D;
}

