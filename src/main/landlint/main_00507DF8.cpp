//! 0x00507DF8 n_max
#include "Pawn/amx.h"

extern "C" cell n_max(AMX* amx, const cell* params)
{
    return params[1] >= params[2] ? params[1] : params[2];
}
