//! 0x003C4F88 sub_main_003C4F88
#include "types.h"
#include "main/Unk_main_struct_003C4E64.h"
static __forceinline void Read(Unk_main_struct_003C4E64 *r, u32 *out, s32 n) { const u32 *c = r->m_c; out[0] = c[0]; out[1] = r->m_c[1]; out[2] = r->m_c[2]; if (n) r->m_c += 3; }
extern "C" void sub_main_003C4F88(Unk_main_struct_003C4E64 *r, u32 *out, s32 n)
{
    Read(r, out, n);
}
