//! 0x0043C4F8 sub_main_0043C4F8
#include "types.h"
#include "main/UrlParamRequest.h"
#include "main/Unk_0043C4F8_PicParam.h"
extern "C" s8 sub_main_004E6F54(const void *);

struct Unk_Time64;

extern const char data_00589AE4[];
extern "C" s32 sub_main_0016AC24(const Unk_Time64 *t);
extern "C" s32 sub_main_0013E9F0(const Unk_Time64 *t);
extern "C" s32 sub_main_0013E928(const Unk_Time64 *t);
extern "C" s32 sub_main_0013E984(const Unk_Time64 *t);
extern "C" s32 sub_main_0013EA4C(const Unk_Time64 *t);
extern "C" s32 sub_main_0013EABC(const Unk_Time64 *t);
extern "C" void sub_main_00102824(char *buf, u32 size, const char *fmt, ...);
void sub_removed(s32 a, s32 b, s32 c);

static __forceinline void Clear(s32 &a, s32 &b, const s32 &v) { a = v; b = v; }
static __forceinline s32 ConfigFlag(const Unk_004E6F54 *cfg) {
    return sub_main_004E6F54(cfg);
}

static __forceinline void AddDate(UrlParamRequest *self, const char *name, const Unk_Time64 *t) {
    if (!(self->m_workCount < 10)) {
        sub_removed(0, 0, 0);
    }
    if (self->m_workCount < 10) {
        char *buf = self->m_work[self->m_workCount];
        s32 year = sub_main_0016AC24(t);
        s32 month = sub_main_0013E9F0(t);
        s32 day = sub_main_0013E928(t);
        s32 hour = sub_main_0013E984(t);
        s32 minute = sub_main_0013EA4C(t);
        s32 second = sub_main_0013EABC(t);
        sub_main_00102824(buf, 0x20, data_00589AE4, year, month, day, hour, minute, second);
        self->m_workCount++;
        sub_0043B9C8(self, name, buf);
    }
}

extern "C" u32 sub_main_0043C4F8(UrlParamRequest *self, u32 type, u32 region, const char *saveData, u32 saveDataSize,
                                 const char *playerIcon, u32 playerIconSize, s32 itemSpace, u32 parental,
                                 const Unk_0043C4F8_PicParam *pic) {
    if (self->m_initialized != 0 && ConfigFlag(self->m_httpClient) == 0) {
        s32 count = 11;
        sub_0043CA74(self, type);
        sub_0043B9C8(self, "savedata", saveData);
        sub_0043C3FC(self, "savedatasize", saveDataSize);
        sub_0043B9C8(self, "playericon", playerIcon);
        sub_0043C3FC(self, "playericonsize", playerIconSize);
        sub_0043C3FC(self, "parental", parental);
        sub_0043C3FC(self, "region", region);
        if (itemSpace >= 0) {
            sub_0043C3FC(self, "itemspace", itemSpace);
            count++;
        }
        if (pic != 0) {
            sub_0043B9C8(self, "picdata", pic->m_data);
            sub_0043C3FC(self, "picdatasize", pic->m_size);
            AddDate(self, "picdate", pic->m_date);
            count += 3;
        }
        if (self->m_request.m_paramCount != count) {
            sub_removed(0, 0, 0);
        }
        self->m_request.m_url = self->m_url;
        Clear(self->m_request.m_1514, self->m_request.m_1518, 0);
        return sub_0044284C(self->m_httpClient, &self->m_request, 0x4000);
    }
    return 0;
}
