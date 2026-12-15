#include "DllFieldEventFlash/FieldEventFlash.h"

FieldEventFlash *f_DllFieldEventFlash_000001D8(FieldEventFlash *p);
void f_DllFieldEventFlash_00000180(u8 *p, int v);
s32 f_DllFieldEventFlash_00000188(void *p);

void operator delete(void *p);

//! DllFieldEventFlash:0x000003AC f_DllFieldEventFlash_000003AC
void f_DllFieldEventFlash_000003AC(FieldEventFlash *p)
{
    operator delete(f_DllFieldEventFlash_000001D8(p));
}

//! DllFieldEventFlash:0x00000208 f_DllFieldEventFlash_00000208
void FieldEventFlash::f_DllFieldEventFlash_00000208(FieldEventFlashOwner *owner)
{
    m_24 = 1.0f;
    f_DllFieldEventFlash_00000180((*owner->m_1c)->m_ef0, 1);
    m_28 = f_DllFieldEventFlash_00000188(m_18) + 0xbc8;
}

// 0x248 (update, state machine) not matched: the effect-object allocation shape (ternary-null
// placement ctor) leaves r6/r7/r8 allocation differing after 6 attempts.
