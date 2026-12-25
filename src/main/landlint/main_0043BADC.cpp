//! 0x0043BADC sub_main_0043BADC
#include "types.h"
#include "main/UrlParamRequest.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"

static __forceinline void Clear(s32 &a, s32 &b) { a = 0; b = 0; }

// copies the string into the next work buffer and adds it as a parameter
static __forceinline void AddWorkParam(UrlParamRequest *self, const char *name, const char *src) {
    if (self->m_workCount >= UrlParamRequest::WORK_MAX) {
        sub_main_0014EA9C(0, 0, 0);
    }
    char *work = self->m_work[self->m_workCount];
    sub_001A386C(work, src, 0x1f);
    self->m_workCount++;
    sub_0043B9C8(self, name, work);
}

extern "C" u32 sub_main_0043BADC(UrlParamRequest *self, const u32 *address, const char *serial) {
    if (self->m_initialized == 0 || self->m_httpClient->sub_004E6F54() != 0) {
        return 0;
    }
    sub_0043CA74(self, 0xb);
    AddWorkParam(self, "serialcode", serial);
    sub_0043C3FC(self, "countrycode", *address >> 0x18);
    sub_0043C3FC(self, "areacode", (*address & 0xff0000) >> 0x10);
    sub_0043C3FC(self, "region", self->m_regionCode);
    if (self->m_request.m_paramCount != 9) {
        sub_00126174(0, 0, 0);
    }
    self->m_request.m_url = self->m_url;
    Clear(self->m_request.m_1514, self->m_request.m_1518);
    return sub_0044284C(self->m_httpClient, &self->m_request, 0x4000);
}
