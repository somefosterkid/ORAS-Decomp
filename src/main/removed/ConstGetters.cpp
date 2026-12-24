// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "types.h"
#include "version.h"

// the version's own number (26 Alpha Sapphire, 27 Omega Ruby): the game has it as "mov r0, #N" at the call site
//!removed sub_removed_GetGameVersion
extern "C" int sub_removed_GetGameVersion(void)
{
    return GAME_VERSION;
}
