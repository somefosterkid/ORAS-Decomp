#include "types.h"

// returns a constant that differs between Alpha Sapphire and Omega Ruby
//! 0x0010EE68 sub_0010EE68
u32 sub_0010EE68() {
#if GAME_VERSION == 27
    return 0x00479604u;
#else
    return 0x004795FCu;
#endif
}
