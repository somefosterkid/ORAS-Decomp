// callee prototype (g6t195): parameter count from paramcount.json, types from the call sites
#ifndef INCLUDE_SUB_DLLBATTLE_0005907C_H
#define INCLUDE_SUB_DLLBATTLE_0005907C_H

#include "types.h"

#include "Vec3.h"
struct BtlTaskMgr;
class Unk_DllBattle_ActorBase;

// adds a task that turns actor from "from" to "to" in "frames" frames
extern "C" void sub_DllBattle_0005907C(BtlTaskMgr *mgr, Unk_DllBattle_ActorBase *actor, Vec3 *from, Vec3 *to, s32 frames);

#endif
