//! DllBattle:0x000969D8 sub_DllBattle_000969D8
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B80.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(void* p);
extern "C" s32 sub_DllBattle_000969F4(u8 *);


extern "C" void sub_DllBattle_000969D8(Unk_DllBattle_vtable_000E5B80 *arg0) {
    sub_DllBattle_00001B90(arg0->m_f0);
    sub_DllBattle_000969F4((u8 *)arg0);
}
