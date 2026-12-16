#include "gflnet/WirelessScanProc.h"
#include "proto/sub_main_002C5E38.h"


// sets m_flag30 and returns true
//! 0x004200D0 sub_004200D0
bool gflnet::scan::WirelessScanProc::sub_004200D0() {
    m_flag30 = true;
    return true;
}

// calls sub_main_002C5E38 and returns true
//! 0x004200E0 sub_004200E0
bool sub_004200E0() {
    sub_main_002C5E38();
    return true;
}
