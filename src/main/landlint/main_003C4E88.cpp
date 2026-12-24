//! 0x003C4E88 sub_main_003C4E88
#include "types.h"
#include "main/Unk_main_struct_003C4E64.h"
static __forceinline void Read(Unk_main_struct_003C4E64 *r, u32 &out, s32 n) { const u32 *c = r->m_c; out = *c; if (n) r->m_c++; }
extern "C" void sub_main_003C4E88(Unk_main_struct_003C4E64 *r, u32 *out, s32 n)
{
    Read(r, *out, n);
}
