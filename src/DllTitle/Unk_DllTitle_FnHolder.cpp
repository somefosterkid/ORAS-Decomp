#include "DllTitle/Unk_DllTitle_FnHolder.h"

// the callback gets the caller's argument too: armcc then loads the pointer into r2 (r1 is the argument)
//! DllTitle:0x0000DBA8 f_DllTitle_0000DBA8
void f_DllTitle_0000DBA8(Unk_DllTitle_FnHolder *h, int a) { h->m_table->fn00(h->m_ctx, a); }

//! DllTitle:0x0000DBC0 f_DllTitle_0000DBC0
void f_DllTitle_0000DBC0(Unk_DllTitle_FnHolder *h, int a) { h->m_table->fn0C(h->m_ctx, a); }
