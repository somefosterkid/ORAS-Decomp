//@flags: fpreg
//! 0x00179A00 sub_main_00179A00
#include "types.h"
#include "Unk_AllocHeader.h"
#include "main/Unk_00179A00.h"
#include "Unk_main_vtable_005D55AC.h"
u32 Unk_WStrLen(const u16 *s);
extern "C" void sub_main_0030182C(void *block);
extern "C" u16 *sub_main_001003CC(u16 *dst, const u16 *src);

static __forceinline void Free(u16 *p)
{
    if (p != 0) {
        u32 *count = (u32 *)p - 1;
        if (count != 0) {
            Unk_AllocHeader *header = (Unk_AllocHeader *)count - 1;
            if (header->m_free != 0)
                header->m_free(header);
            else
                sub_main_0030182C(header);
        }
    }
}
static __forceinline u16 *Alloc(u32 n)
{
    u32 *block = (u32 *)sub_00184910(n * 2 + 4);
    u16 *text = (u16 *)(block + 1);
    *block = n;
    return text;
}
static __forceinline void Set(Unk_00179A00 *self, const u16 *src)
{
    if (src == 0) {
        self->m_4 = 0;
    } else {
        u32 n = Unk_WStrLen(src) + 1;
        u16 *text = Alloc(n);
        self->m_4 = text;
        sub_main_001003CC(text, src);
    }
}
extern "C" Unk_00179A00 *sub_main_00179A00(Unk_00179A00 *self, const u16 *src)
{
    if (self->m_4 != src) {
        Free(self->m_4);
        Set(self, src);
    }
    return self;
}
