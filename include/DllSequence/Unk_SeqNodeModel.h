#ifndef DLLSEQUENCE_UNK_SEQNODEMODEL_H
#define DLLSEQUENCE_UNK_SEQNODEMODEL_H

#include "types.h"
#include "MathTypes.h"

// The model at +8 of a sequence slot as the node commands see it (DllSequence:0x00012544): only two virtual
// slots are known. Names are guesses.
struct Unk_SeqNodeModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual s32 vf23(const char *name);              // slot 23: the index of the node with this name
    virtual void vf24();
    virtual void vf25(s32 node, Mtx34 *out);         // slot 25: the node's matrix
};

#endif
