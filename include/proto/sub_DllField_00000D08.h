// the one declaration of sub_DllField_00000D08 (g6t233 varext: 1 call sites agree on 2 arguments, paramcount.json)
#ifndef INCLUDE_PROTO_SUB_DLLFIELD_00000D08_H
#define INCLUDE_PROTO_SUB_DLLFIELD_00000D08_H

#include "types.h"
struct Unk_DllField_A5858_Obj;

// import of code.bin 0x004DC8A4 (v1.4): passes a1 as destination and a0+0xe8 on; a0 is the object 0x00000C30 takes
// (DllField 0x0007A9A8 hands both the same member). a1 stays void *: the forwarded callee was not read.
extern "C" s32 sub_DllField_00000D08(Unk_DllField_A5858_Obj *a0, void *a1);

#endif
