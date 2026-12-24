//! 0x002F3B78 sub_main_002F3B78
#include "nw_os_MemorySizeCalculator_g6t921.h"
using nw::os::MemorySizeCalculator;
extern "C" void sub_main_002F3B78(MemorySizeCalculator *c) {
    u32 previous = c->m_Alignment;
    c->ChangeAlignment(0x20);
    c->Add(0x860);
    c->ChangeAlignment(previous);
}
