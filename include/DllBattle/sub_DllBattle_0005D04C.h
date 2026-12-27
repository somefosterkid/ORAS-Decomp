#ifndef INCLUDE_DLLBATTLE_SUB_DLLBATTLE_0005D04C_H
#define INCLUDE_DLLBATTLE_SUB_DLLBATTLE_0005D04C_H
#include "types.h"
#include "Vec3.h"
struct BtlTaskMgr;
class Unk_DllBattle_ActorBase;

// adds a task that moves actor from "from" to "to" in "frames" frames
extern "C" void sub_DllBattle_0005D04C(BtlTaskMgr *mgr, Unk_DllBattle_ActorBase *actor, Vec3 *from, Vec3 *to, s32 frames);

#endif
