// the one declaration of sub_DllPokeList_00007DAC (g6t233 varext: 1 call sites agree on 2 arguments, paramcount.json)
#ifndef INCLUDE_PROTO_SUB_DLLPOKELIST_00007DAC_H
#define INCLUDE_PROTO_SUB_DLLPOKELIST_00007DAC_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"

// g6t1099: r0 is the list view (PokeListWork::m_3c: 8C88 and EAE8 load +0x3c of the work), r1 the setup mode byte
extern "C" s32 sub_DllPokeList_00007DAC(PokeListLayoutView *view, s32 a1);

#endif
