#ifndef MAIN_URLPARAMREQUEST_H
#define MAIN_URLPARAMREQUEST_H
#include "types.h"
#include "main/Unk_004E6F54.h"

// g6t1171: the object of 0x0043BE30, members from its own accesses (names are our reasoning).
struct UrlParamRequest {
    u8 m_00[0x84];
    u8 m_84[0x80];
    char m_104[10][0x20];       // decoded parameter strings
    u32 m_244;                  // used entries of m_104
    u8 m_248[0xb4c - 0x248];
    u8 m_b4c;
    u8 m_b4d[7];
    u8 m_b54;
    u8 m_b55[3];
    Unk_004E6F54 *m_b58;     // its s8 at +5 is read through sub_004E6F54 (armlink inlines that call)
    u8 *m_b5c;
    u8 m_b60[4];
    s32 m_b64;
    u8 m_b68[0x2070 - 0xb68];
    s32 m_2070;
    s32 m_2074;
};

extern "C" void sub_0043CA74(UrlParamRequest *self, u32 a);
extern "C" void sub_0043C3FC(UrlParamRequest *self, const char *name, u32 value);
extern "C" void sub_0043B9C8(UrlParamRequest *self, const char *name, const char *value);
extern "C" void sub_001A386C(char *dst, const char *src, u32 size);
extern "C" u32 sub_0044284C(Unk_004E6F54 *cfg, u8 **buf, u32 size);

#endif
