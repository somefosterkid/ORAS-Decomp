//@flags: fpreg
//! 0x0043CA74 sub_0043CA74
#include "types.h"
#include "netapp/PGLConnector.h"
#include "RemovedCall.h"
#include "main/UrlParamRequest.h"
#include "main/sub_main_00102824.h"
#include "main/sub_main_00102D8A.h"
#include <string.h>
using netapp::pgl::PGLConnector;
extern const char data_00589ACC[][3];
extern const char data_00589B28[];
extern const char data_00589B24[];
extern const char data_00589B1C[];
extern const char data_00589B18[];
extern const char data_00589B0C[];
extern const char data_00589B08[];
extern "C" void sub_0043CA74(UrlParamRequest *connector, u32 type) {
    bool serial = false;
    switch (type) {
    case 1:
        sub_001A386C(connector->m_action, "savedata.create", sizeof(connector->m_action));
        break;
    case 2:
        sub_001A386C(connector->m_action, "savedata.sync", sizeof(connector->m_action));
        break;
    case 3:
        sub_001A386C(connector->m_action, "savedata.fullsync", sizeof(connector->m_action));
        break;
    case 4:
        sub_001A386C(connector->m_action, "savedata.finish", sizeof(connector->m_action));
        break;
    case 5:
        sub_001A386C(connector->m_action, "savedata.download", sizeof(connector->m_action));
        break;
    case 6:
        sub_001A386C(connector->m_action, "account.getplaystatus", sizeof(connector->m_action));
        break;
    case 7:
        sub_001A386C(connector->m_action, "worldbattle.getstatus", sizeof(connector->m_action));
        break;
    case 8:
        sub_001A386C(connector->m_action, "worldbattle.updatestatus", sizeof(connector->m_action));
        break;
    case 9:
        sub_001A386C(connector->m_action, "battlebox.upload", sizeof(connector->m_action));
        break;
    case 10:
        sub_001A386C(connector->m_action, "battlebox.download", sizeof(connector->m_action));
        break;
    case 11:
        sub_001A386C(connector->m_action, "serial.auth", sizeof(connector->m_action));
        serial = true;
        break;
    case 12:
        sub_001A386C(connector->m_action, "serial.updatestatus", sizeof(connector->m_action));
        serial = true;
        break;
    default:
        sub_removed(0, 0, 0);
        break;
    }
    connector->m_reqType = type;
    if (serial) {
        sub_main_00102824(connector->m_url, sizeof(connector->m_url), "%s%s", data_00630B80, connector->m_action);
    } else {
        sub_main_00102824(connector->m_url, sizeof(connector->m_url), "%s%s", data_00630B00, connector->m_action);
    }
    char *region = sub_main_00102D8A(connector->m_url, data_00589B28);
    if (region != 0) {
        memcpy(region, data_00589ACC[connector->m_regionCode], 2);
    }
    PGLConnector *self = connector;  // needed for the match
    self->m_request.Clear();
    self->m_workCount = 0;
    if (self->m_reqType == 1 || self->m_reqType == 2 || self->m_reqType == 3) {
        self->m_request.m_timeout = data_005F4930.m_timeoutSeconds;
    } else {
        self->m_request.m_timeout = 30;
    }
    self->m_request.m_timeout *= 1000;
    sub_0043B9C8(self, data_00589B24, self->m_action);
    sub_0043B9C8(self, data_00589B1C, self->m_gsid);
    sub_0043B9C8(self, data_00589B18, self->m_romCode);
    sub_0043B9C8(self, data_00589B0C, self->m_langCode);
    sub_0043B9C8(self, data_00589B08, self->m_token);
}
