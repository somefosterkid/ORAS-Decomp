//@flags: fpreg
//! 0x0043BE30 sub_main_0043BE30
#include "types.h"
#include "main/UrlParamRequest.h"
#include "main/Assert.h"

static __forceinline void Clear(s32 &a, s32 &b, const s32 &z = 0) { a = z; b = z; }

static inline void AddDecoded(UrlParamRequest *self, const char *name, const char *src)
{
    if (self->m_workCount >= 10) sub_0014EA9C(0, 0, 0);
    char *dst = self->m_work[self->m_workCount];
    sub_001A386C(dst, src, 0x1f);
    self->m_workCount++;
    sub_0043B9C8(self, name, dst);
}

//! 0x0043BE30 sub_main_0043BE30
extern "C" u32 sub_main_0043BE30(UrlParamRequest *self, const u32 *code, const char *serial)
{
    if (self->m_initialized && self->m_httpClient->sub_004E6F54() == 0) {
        int k89 = 0xc;
        sub_0043CA74(self, k89);
        sub_0043C3FC(self, "countrycode", *code >> 0x18);
        sub_0043C3FC(self, "areacode", (*code & 0xff0000) >> 0x10);
        sub_0043C3FC(self, "region", self->m_regionCode);
        AddDecoded(self, "serialcode", serial);
        u32* p_b6459 = &self->m_request.m_paramCount;
        if ((*p_b6459) != 9) sub_0014EA9C(0, 0, 0);
        self->m_request.m_url = self->m_url;
        Clear(self->m_request.m_1514, self->m_request.m_1518);
        return sub_0044284C(self->m_httpClient, &self->m_request, 0x4000);
    }
    return 0;
}
