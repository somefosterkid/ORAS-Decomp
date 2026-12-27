#ifndef DLLFIELD_UNK_DLLFIELD_PSSSUBPROCIFACES_H
#define DLLFIELD_UNK_DLLFIELD_PSSSUBPROCIFACES_H

#include "types.h"

// The two further bases of the sub-processes with vtables DllField:0010AC74 and 0010ACCC, known from the
// secondary vptrs their destructors store (+0x38 and +0x50). Names are guesses.
class Unk_DllField_SubProcIface38 {
public:
    virtual ~Unk_DllField_SubProcIface38() {}
    void *m_3c;  // +0x3c of the sub-process
    struct Unk_DllField_000B9614_Camera *m_40;  // +0x40
    u8 unk_44[0xc];
};

class Unk_DllField_SubProcListener50 {
public:
    virtual void vf5(s32 phase) = 0;  // the sub-processes override it (their primary slot 5)
};

#endif
