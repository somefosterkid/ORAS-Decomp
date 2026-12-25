//@flags: fpreg
//! 0x0043CEB0 _ZN6netapp3pgl12PGLConnectorC1Ev
#include "types.h"
#include "netapp/PGLConnector.h"
#include "proto/sub_main_0010F1EC.h"
#include "Unk_ResNameSet_g6t1366.h"
extern "C" void sub_main_001A386C(char *dst, const char *src, u32 size);
namespace netapp {
namespace pgl {
PGLConnector::PGLConnector() : m_initialized(0), m_listener(0), m_httpClient(0), m_reqType(0) {
    m_request.Clear();
    m_workCount = 0;
    m_b48 = 0;
    m_regionCode = sub_main_0010F1EC();
    if (sub_main_002FF220(data_00630B00) == 0) {
        sub_main_001A386C(data_00630B00, data_005F4930.m_serverUrl, sizeof(data_00630B00) - 1);
    }
    if (sub_main_002FF220(data_00630B80) == 0) {
        sub_main_001A386C(data_00630B80, data_005F4930.m_serialUrl, sizeof(data_00630B80) - 1);
    }
    if (sub_main_002FF220(data_00630C00) == 0) {
        sub_main_001A386C(data_00630C00, "http://t1045.3hc.jp/frontend/", sizeof(data_00630C00) - 1);
    }
}
}
}
