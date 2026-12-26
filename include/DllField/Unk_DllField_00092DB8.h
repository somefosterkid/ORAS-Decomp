#ifndef DLLFIELD_UNK_DLLFIELD_00092DB8_H
#define DLLFIELD_UNK_DLLFIELD_00092DB8_H
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_main_small_00353EDC.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Class and field names are guesses (only the touched fields).
class Unk_DllField_00092DB8 {
public:
    u8 m_00[8];
    Unk_DllBattleMatch_Base *m_08;
    u32 m_0c;
    u32 m_10;
    u8 m_14[0x1000 + 0x2c - 0x14];
    u16 m_102c[32];

    void f_DllField_00092DB8(u32 *arg1, Unk_main_vtable_005DCC80_Target *arg2, u32 arg3);
};

// what sub_0014E380()->m_1c points at (only the touched field)
struct Unk_DllField_00092DB8_Sys {
    u8 m_00[0xc];
    void *m_0c;
};

// callees (code.bin)
s32 sub_0033A360();
void *sub_004A6EA0(void *a0, u32 a1);
void sub_001001E0(u16 *dst, void *src, u32 n);
u32 sub_001003E8(const u16 *s);
void sub_003A5F00(u32 a0, u16 *a1);
#endif
