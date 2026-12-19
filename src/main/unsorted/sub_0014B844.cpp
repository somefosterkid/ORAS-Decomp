#include "types.h"

#include "main/gfx_CommandCursor.h"

// returns the command buffer write cursor
//! 0x0014B844 sub_0014B844
u32 *sub_0014B844() {
    return data_0061E0BC;
}
