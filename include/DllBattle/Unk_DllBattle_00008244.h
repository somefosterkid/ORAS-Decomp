#ifndef G6_UNK_DLLBATTLE_00008244_H
#define G6_UNK_DLLBATTLE_00008244_H
#include "types.h"
struct Unk_DllBattle_Ctx;
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
// six entries and how many are in use (0x1c bytes); the name is unknown
struct Unk_DllBattle_00008244_List {
    u32 m_0[6];
    u8 m_18;
    void Swap(u32 i, u32 j) {
        if (!(i < m_18)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (!(j < m_18)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u32 t = m_0[i];
        m_0[i] = m_0[j];
        m_0[j] = t;
    }
};
struct Unk_DllBattle_00008244_Lists {
    u8 unk_0[0x4];
    Unk_DllBattle_00008244_List m_4[4];
    Unk_DllBattle_00008244_List &At(u32 n) {
        if (!(n < 4)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_4[n];
    }
};
struct Unk_DllBattle_00008244_Arg {
    s32 m_list;
    s32 m_a;
    s32 m_b;
};
class Unk_DllBattle_00008244_Sink;
extern "C" u32 sub_DllBattle_00077F28(Unk_DllBattle_Ctx *ctx, u32 id);
u32 Btl_ApplyFiltered(Unk_DllBattle_Ctx *ctx, u32 id);
extern "C" void sub_DllBattle_00077E70(Unk_DllBattle_00008244_Sink *sink, u32 list, u32 a, u32 b, u32 posA, u32 posB);
extern "C" s32 sub_DllBattle_00077E40(Unk_DllBattle_00008244_Sink *sink);
struct Unk_DllBattle_00008244_Obj {
    Unk_DllBattle_Ctx *m_0;
    u8 unk_4[0x4];
    Unk_DllBattle_00008244_Lists *m_8;
    u8 unk_c[0xbc];
    Unk_DllBattle_00008244_Sink *m_c8;
};
#endif
