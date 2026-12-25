#ifndef PROTO_SUB_DLLPOKELIST_00008C88_H
#define PROTO_SUB_DLLPOKELIST_00008C88_H
// g6t1099: the list setup: applies the 32-u8 record (copied by the caller from a const rodata object) to the list view
#include "types.h"
#include "DllPokeList/PokeListParam.h"

struct PokeListCursor;
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p);
#endif
