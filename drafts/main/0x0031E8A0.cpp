//@flags: O2
//! 0x0031E8A0 sub_main_0031E8A0
#include "types.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"

extern "C" nw::os::MemoryBlock sub_main_0031E8A0(u32 *offset, nw::os::MemoryRequest request)
{
    nw::os::MemoryBlock block;
    if (request.m_Size == 0) {
        block.m_Offset = 0;
    } else {
        block.m_Offset = nw::os::RoundUpSize(*offset, request.m_Alignment);
        *offset = block.m_Offset + request.m_Size;
    }
    block.m_Size = request.m_Size;
    return block;
}
