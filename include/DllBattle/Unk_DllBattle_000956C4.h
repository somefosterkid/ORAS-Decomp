#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000956C4_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000956C4_H
#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_Tiny65.h"
#include "gfl/grp/RenderTargetController.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"

class Unk_DllBattle_000956C4_Handle {
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void *vfunc_34();
};

struct Unk_DllBattle_000956C4_Obj {
    u8 unk_00[4];
    app::util::LytUtil m_04;
    u8 unk_0C[0x20 - 0xC];
    Unk_DllBattle_000956C4_Handle *m_20;
    u8 unk_24[0xD6 - 0x24];
    u8 m_D6;
    u8 m_D7;
    u8 unk_D8[0xFC - 0xD8];
    u8 m_FC;
    u8 unk_FD[0x110 - 0xFD];
    gfl::grp::RenderTargetController *m_110;
    u8 unk_114[4];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_118;
    Unk_Tiny65_E *m_11C;
    u8 m_120;
    u8 m_121;
    u8 m_122;
    u8 m_123;
    u8 m_124;
};

struct Unk_DllBattle_000D8E6C_Entry {
    u32 unk_00;
    u32 m_04;
    u8 unk_08[2];
    u8 m_0A;
    u8 unk_0B[9];
};
extern const Unk_DllBattle_000D8E6C_Entry data_DllBattle_000D8E6C[];

#endif
