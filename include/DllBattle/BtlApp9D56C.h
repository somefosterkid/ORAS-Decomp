#ifndef DLLBATTLE_BTLAPP9D56C_H
#define DLLBATTLE_BTLAPP9D56C_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
struct Unk_main_Heap;
// stack object built by sub_DllBattle_00000958 and released by sub_DllBattle_00000BA0 (0x78 bytes)
struct Unk_DllBattle_ArcLocal9D56C {
    u32 unk_0[0x1e];
};
// the last six argument words of sub_DllBattle_000018B0
struct Unk_DllBattle_Spec9D56C {
    u32 m_count;
    u32 m_4;
    const char *m_name;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};
// the screen object: members named by offset
struct Unk_DllBattle_App9D56C {
    const void *m_vtbl;
    u8 unk_4[8];
    Unk_main_Heap *m_c;
    u8 unk_10[8];
    void *m_18;
    void *m_1c;
    u8 unk_20[0xd4];
    void *m_f4;
    u32 m_f8;
    u8 unk_fc[0xc];
    const void *m_108;
};
// the battle screens built on AppBase; what follows its 0xcc bytes is each screen's own
struct Unk_DllBattle_vtable_000E5BC8_Poly;
struct Unk_Tiny65_E;

// DllBattle:00099244
class Unk_DllBattle_App99244 : public Unk_DllBattle_vtable_000E5E8C {
public:
    u8 unk_CC[0xe];
    u8 m_da;  // +0xda, the party member shown (DllBattle:0005674C)
    u8 unk_db[0xb];
    u8 m_e6;  // +0xe6, button 0x100 was held
    u8 unk_e7[0xd];
    gfl::grp::RenderTargetController *m_f4;
    u8 unk_F8[4];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_fc;
    Unk_Tiny65_E *m_100;
};

#endif
