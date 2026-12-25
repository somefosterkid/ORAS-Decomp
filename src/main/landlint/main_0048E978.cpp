//! 0x0048E978 sub_main_0048E978
#include "types.h"
#include "main/Unk_main_struct_0048EC18.h"
#include "proto/sub_00126174.h"
extern "C" u8 data_00631140[];
static inline void callEntry(u32 i) {
    if (i >= 9U) {
        sub_00126174(0, 0, 0);
        return;
    }
    reinterpret_cast<Unk_main_struct_0048EC18_Entry **>(data_00631140)[i]->vf9(1);
}
static __forceinline void Put(u8 &d, const u8 &v) { if (d != v) d = v; }
static __forceinline void Move(Unk_main_struct_0048EC18 *p) { Put(p->m_10.m_1, p->m_12.m_1); u8 z = 0; if (p->m_12.m_0 != z) p->m_12.m_0 = z; { u8 n = 9; if (p->m_12.m_1 != n) p->m_12.m_1 = n; } }
extern "C" s32 sub_main_0048E978(Unk_main_struct_0048EC18 *self) {
    u8 id = self->m_10.m_1;
    if (id != 9) {
        if (self->m_10.m_0 != 0) callEntry(id);
        { u8 z = 0; if (self->m_10.m_0 != z) self->m_10.m_0 = z; }  // needed for the match
    }
    u8 id2 = self->m_12.m_1;
    if (id2 != 9 && self->m_12.m_0 != 0) {
        callEntry(id2);
        Move(self);
    }
    self->m_c = 0;
    return 0;
}
