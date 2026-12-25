#ifndef MAIN_URLPARAMREQUEST_H
#define MAIN_URLPARAMREQUEST_H
#include "types.h"
#include "netapp/PGLConnector.h"

// The request functions of netapp::pgl::PGLConnector (0x0043BA34..0x0043CA74) were written against this name.
typedef netapp::pgl::PGLConnector UrlParamRequest;

extern "C" void sub_0043CA74(UrlParamRequest *self, u32 a);
extern "C" void sub_0043C3FC(UrlParamRequest *self, const char *name, u32 value);
extern "C" void sub_0043B9C8(UrlParamRequest *self, const char *name, const char *value);
extern "C" void sub_001A386C(char *dst, const char *src, u32 size);
extern "C" u32 sub_0044284C(Unk_004E6F54 *client, netapp::http::NexHttpRequest *request, u32 size);

#endif
