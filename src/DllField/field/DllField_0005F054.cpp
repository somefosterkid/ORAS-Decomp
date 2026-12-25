//! DllField:0x0005F054 sub_DllField_0005F054
#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_000E5D98.h"

extern "C" s32 sub_DllField_0005F054(void) {
    FieldMgr100 *p = sub_DllField_000E5D98(sub_DllField_00001048()->m_0c->m_48);
    Unk_FieldMgr100_13A0 *sub = &p->m_13a0_blk; // needed for the match
    sub->m_10 = 0;
    return 0;
}
