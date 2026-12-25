// callee prototype (g6t195): parameter count from paramcount.json, types from the call sites
#ifndef INCLUDE_SUB_DLLREPORT_000002F0_H
#define INCLUDE_SUB_DLLREPORT_000002F0_H

#include "types.h"

struct Unk_DllBattleMatch_Ctx;

// returns the global object pointer; read through the Unk_DllBattleMatch_Ctx view (+0x1C)
extern "C" Unk_DllBattleMatch_Ctx *sub_DllReport_000002F0(void);

#endif
