#ifndef INCLUDE_DLLPSSICONSELECT_UPSTREAM_F_DLLPSSICONSELECT_00002B84_CLASSES_H
#define INCLUDE_DLLPSSICONSELECT_UPSTREAM_F_DLLPSSICONSELECT_00002B84_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssIconSelect_00002B84.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef unsigned long long u64;
class Unk_DllPssIconSelect_View_f_DllPssIconSelect_00002B84 { public: virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void Update(); };

struct Unk_DllPssIconSelect_Work_f_DllPssIconSelect_00002B84 { u8 pad_0[8]; void* list; u8 pad_C[0x454]; Unk_DllPssIconSelect_View_f_DllPssIconSelect_00002B84* view; };

struct Proc { u8 pad_0[0x24]; Unk_DllPssIconSelect_Work_f_DllPssIconSelect_00002B84* work; };


#endif
