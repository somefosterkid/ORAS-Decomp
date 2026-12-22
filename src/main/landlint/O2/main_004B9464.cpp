//! 0x004B9464 sub_main_004B9464
#include "types.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"

// adds the runtime object of a resource whose type word is the plain 0x80000000: 0x4c bytes and two 0x20-byte blocks
extern "C" void sub_main_004B9464(s32 **resource, nw::os::MemorySizeCalculator *calculator) {
    if (**resource == -0x80000000) {
        calculator->Add(0x4c).Add(0x20).Add(0x20);
    }
}
