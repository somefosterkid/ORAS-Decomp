//@flags: O2
//! 0x004CD1C4 sub_main_004CD1C4
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"

static __forceinline s32 Num(const u16 *p) { return *p; }

extern "C" s32 sub_main_004CD1C4(Unk_main_004CCFFC *self, const char *name) {
    Unk_main_004CCFFC_Sub *r = self->m_28;
    if (Num(reinterpret_cast<const u16 *>(r->m_84.m_4)) > 0) {
        s32 v = sub_main_004B9FBC(r->m_84.m_4, name, sub_main_002FF220(name));
        if (v != 0xFFFF)
            return v;
    }
    return -1;
}
