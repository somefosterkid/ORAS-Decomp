#ifndef UNK_REC40___AEABI_VEC_CTOR_NOCOOKIE_NODTOR_H
#define UNK_REC40___AEABI_VEC_CTOR_NOCOOKIE_NODTOR_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 40-byte stack record a caller builds and hands to __aeabi_vec_ctor_nocookie_nodtor by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
struct Unk_Rec40___aeabi_vec_ctor_nocookie_nodtor {
    f32 m_0;
    f32 m_4;
    s32 m_8;
    f32 m_C;
    f32 m_10;
    s32 m_14;
    f32 m_18;
    f32 m_1C;
    f32 m_20;
    s32 m_24;
};

#endif
