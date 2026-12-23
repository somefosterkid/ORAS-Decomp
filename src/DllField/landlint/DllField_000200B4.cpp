//! DllField:0x000200B4 sub_DllField_000200B4
#include "types.h"
#include "DllField/Unk_DllField_vtable_001073F0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

static inline void Snap(f32 &a, f32 &b) {
    int x = (int)a / 0x12; int z = (int)b / 0x12; a = (float)(x * 0x12 + 9); b = (float)(z * 0x12 + 9); }
extern "C" u32 sub_DllField_000200B4(Unk_DllField_vtable_001073F0 *param_1) {
  Snap(param_1->m_10, param_1->m_18);
  return 1;
}
