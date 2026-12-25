#ifndef HOIST_UNK_DLLFIELD_00040214_OBJ_H
#define HOIST_UNK_DLLFIELD_00040214_OBJ_H

#include "types.h"

struct Unk_DllField_StepCtx40254;

class Unk_DllField_00040214_Obj {
public:
    virtual ~Unk_DllField_00040214_Obj();
    s32 (*m_4[0x10])(Unk_DllField_StepCtx40254 *ctx);  // the steps, run by DllField:0x00040254
    u32 m_44;                                          // number of steps
};

#endif
