//@flags: fpreg
//! 0x0043BE30 sub_main_0043BE30
#include "types.h"
#include "main/UrlParamRequest.h"
#include "main/Assert.h"

static __forceinline void Clear(s32 &a, s32 &b, const s32 &z = 0) { a = z; b = z; }

static inline void AddDecoded(UrlParamRequest *self, const char *name, const char *src)
{
    if (self->m_244 >= 10) sub_0014EA9C(0, 0, 0);
    char *dst = self->m_104[self->m_244];
    sub_001A386C(dst, src, 0x1f);
    self->m_244++;
    sub_0043B9C8(self, name, dst);
}

//! 0x0043BE30 sub_main_0043BE30
extern "C" u32 sub_main_0043BE30(UrlParamRequest *self, const u32 *code, const char *serial)
{
    if (self->m_b4c && !(self->m_b58->m_05 < 0 || self->m_b58->m_05 > 0)) {
        int k89 = 0xc;
        sub_0043CA74(self, k89);
        sub_0043C3FC(self, "countrycode", *code >> 0x18);
        sub_0043C3FC(self, "areacode", (*code & 0xff0000) >> 0x10);
        sub_0043C3FC(self, "region", self->m_b54);
        AddDecoded(self, "serialcode", serial);
        s32* p_b6459 = &self->m_b64;
        if ((*p_b6459) != 9) sub_0014EA9C(0, 0, 0);
        self->m_b5c = self->m_84;
        Clear(self->m_2070, self->m_2074);
        return sub_0044284C(self->m_b58, &self->m_b5c, 0x4000);
    }
    return 0;
}
