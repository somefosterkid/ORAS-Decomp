//@flags: fpregO2
//! DllSparring:0x000135F0 sub_DllSparring_000135F0
#include "types.h"
#include "DllSparring/sub_DllSparring_000008D8.h"
#include "DllSparring/sub_DllSparring_000008E8.h"
#include "DllSparring/sub_DllSparring_000008F0.h"
#include "DllSparring/Unk_DllSparring_vtable_00019378.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllSparring_000135F0(Unk_DllSparring_vtable_00019378 *param_1, const Vec3 *param_2, u32 param_3, const Vec3 *param_4)
{
  u32 param_3_c = param_3;
  sub_DllSparring_000008D8(&param_1->m_c, param_2);
  sub_DllSparring_000008F0(&param_1->m_c,param_3_c);
  sub_DllSparring_000008E8(&param_1->m_c,param_4);
  return;
}

