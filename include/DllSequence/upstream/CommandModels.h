#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_COMMANDMODELS_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_COMMANDMODELS_H

// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/CommandModels.cpp; names are guesses
#include "DllSequence/upstream/f_DllSequence_0000A980.h"

struct Unk_DllSequence_Time {
    long long m_ticks;

    static Unk_DllSequence_Time FromNanoSeconds(long long time) {
        Unk_DllSequence_Time result;
        result.m_ticks = time;
        return result;
    }
};

void f_DllSequence_000008C8(void* model);
void f_DllSequence_000008D0(void* a);
void f_DllSequence_000008D8();
void f_DllSequence_000008E0(Unk_DllSequence_Time time);
u32 f_DllSequence_000008C0(void* a);

class Unk_DllSequence_CommandFieldModelCreate : public Unk_DllSequence_Command {
public:
    u8 pad_2B[0x9];
    void* unk_34;
};

#endif
