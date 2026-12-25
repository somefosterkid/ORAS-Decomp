// The model load a "create model" command starts in its slot 3: a new model object, the load record inside the
// command and the call that fills the record and hands the read request over (DllSequence:0x0000A7A0).
// Names are guesses; only the offsets are the game's.
#ifndef INCLUDE_DLLSEQUENCE_UNK_SEQMODELLOAD_H
#define INCLUDE_DLLSEQUENCE_UNK_SEQMODELLOAD_H

#include "types.h"
#include "main/Unk_main_0049A658.h"

struct Unk_main_Heap;

// 0x1c bytes in the 32-bit game (DllSequence:0x00010484 steps an array of three)
struct Unk_SeqModelLoad {
    Unk_main_0049A658_Model *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    s32 m_10;
    void *m_14;  // the file device the request goes to
    void *m_18;
};

extern "C" void *sub_DllSequence_00000248(u32 size, Unk_main_Heap *heap);
extern "C" Unk_main_0049A658_Model *sub_DllSequence_00000488(void *mem);
// arc and file: +4 and +8 of the read request; all five trailing words come on the stack, the callee loads them as words
extern "C" void sub_DllSequence_0000A7A0(Unk_SeqModelLoad *load, Unk_main_0049A658_Model *model, void *a2, void *a3,
                                         u32 arc, u32 file, u32 a6, s32 a7, void *device);

static __forceinline Unk_main_0049A658_Model *Unk_SeqNewModel(Unk_main_Heap *heap)
{
    Unk_main_0049A658_Model *model =
        static_cast<Unk_main_0049A658_Model *>(sub_DllSequence_00000248(sizeof(Unk_main_0049A658_Model), heap));
    if (model != 0)
        model = sub_DllSequence_00000488(model);
    return model;
}

#endif
