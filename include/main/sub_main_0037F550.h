#ifndef INCLUDE_SUB_MAIN_0037F550_H
#define INCLUDE_SUB_MAIN_0037F550_H
#include "types.h"
#include "Vec2f.h"
struct Unk_main_vtable_005DDF40_Work;
struct Unk_SBOwner0;
class Unk_main_vtable_005DD974;
struct Unk_Src_0037F550;
//softfp-evidence: 0x0038CDCC copies the two floats from its caller stack to [sp] (vldmia/vstmia) before bl 0x0037F550
extern "C" __softfp void sub_main_0037F550(Unk_main_vtable_005DDF40_Work *work, Unk_SBOwner0 *owner, Unk_main_vtable_005DD974 *arg2,
                                           Unk_Src_0037F550 *src, Vec2f pos);
#endif
