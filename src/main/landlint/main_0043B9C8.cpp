//! 0x0043B9C8 sub_0043B9C8
#include "types.h"
#include "main/UrlParamRequest.h"
#include "main/sub_main_0014EA9C.h"

static __forceinline void Call1(char * const &a0, const char * const &a1, const s32 &a2) {
    sub_001A386C(a0, a1, a2);
}

extern "C" void sub_0043B9C8(UrlParamRequest *self, const char *name, const char *value) {
    const char *value_c = value;
    u32 count = self->m_request.m_paramCount;
    u32 &total = self->m_request.m_paramCount;
    if (count >= netapp::http::NexHttpRequest::PARAM_MAX) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    netapp::http::NexHttpRequest::Param &param = self->m_request.m_params[count];
    param.m_48 = 0;
    {
        char *dst = param.m_name;
        Call1(dst, name, 0x3F);
    }
    param.m_value = value_c;
    total++;
}
