#ifndef INCLUDE_MAIN_UNK_CMDWRITER_003396FC_H
#define INCLUDE_MAIN_UNK_CMDWRITER_003396FC_H

#include "types.h"

// object whose virtuals append commands at the cursor and return the new cursor (0x003396FC, 0x003397FC); class not known
struct Unk_CmdWriter_003396FC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 *vf4(u32 *cmd, s32 a);  // slot +0x10
    virtual void vf5();
    virtual u32 *vf6(u32 *cmd, s32 a);  // slot +0x18
};

#endif
