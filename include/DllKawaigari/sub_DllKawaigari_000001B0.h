#ifndef DLLKAWAIGARI_SUB_DLLKAWAIGARI_000001B0_H
#define DLLKAWAIGARI_SUB_DLLKAWAIGARI_000001B0_H
#include "types.h"
// armcc keyword for a function whose result depends on its arguments alone
#if !defined(__ARMCC_VERSION) && !defined(__pure)
#define __pure __attribute__((const))
#endif
// import stub of the signed division: no side effects, equal arguments give an equal result (00008C38 matches only so)
extern "C" __pure s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
#endif
