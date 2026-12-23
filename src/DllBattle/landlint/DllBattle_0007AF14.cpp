//! DllBattle:0x0007AF14 sub_DllBattle_0007AF14
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllBattle/sub_DllBattle_0005D954.h"
extern "C" s32 sub_DllBattle_0005E0A8(u8 *, int);



static inline void TwinHeld(int kHeld) {
    if (!(data_DllBattle_00109364.m_64 == kHeld)) {
      data_DllBattle_00109364.m_64 = kHeld;
    }
}

extern "C" s32 sub_DllBattle_0007AF14(Unk_DllBattle_vtable_000E57E0 *arg0) {
    TwinHeld(4639);
    switch (arg0->m_6bc) {
    case 0: sub_DllBattle_0005E0A8((u8 *)arg0, 0x29D); arg0->m_6bc = 0xA; break;
    case 1: sub_DllBattle_0005E0A8((u8 *)arg0, 0x29C); arg0->m_6bc = 0xA; break;
    case 0xA: if (sub_DllBattle_0005D954((u8 *)arg0, 0) != 0) return 1; break;
    case 0x14: case 0x64: return 1;
    }
    return 0;
}
