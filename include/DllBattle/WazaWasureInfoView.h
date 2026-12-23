#ifndef INCLUDE_DLLBATTLE_WAZAWASUREINFOVIEW_H
#define INCLUDE_DLLBATTLE_WAZAWASUREINFOVIEW_H
#include "types.h"
#include "HeapNew.h"
#include "gfl/grp/RenderTargetController.h"
#include "DllBattle/BattleAppCtor.h"
class Unk_DllBattle_WazaWasureInfo {
public:
    __forceinline Unk_DllBattle_WazaWasureInfo(const void **src, s32 kind, f32 value, u8 a, u8 b)
        : m_d4(0), m_d8(0), m_e0(0), m_e4(0), m_e8(0), m_f0(0), m_f1(0), m_f2(0x2D),
          m_f4(src), m_fc(kind), m_100(value), m_104(a), m_105(b) {}
    void *operator new(__typeof__(sizeof(0)), void *p) { return p; }
    virtual ~Unk_DllBattle_WazaWasureInfo();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1, u32 a2, u32 a3);
    virtual void vf6(u32 a1);
    u8 unk_4[0x8];
    Unk_main_Heap *m_c;
    u8 unk_10[0xC4];
    s32 m_d4;
    s32 m_d8;
    u8 m_dc;
    u8 unk_DD[0x3];
    gfl::grp::RenderTargetController *m_e0;
    s32 m_e4;
    void *m_e8;
    void *m_ec;
    u8 m_f0;
    u8 m_f1;
    u8 m_f2;
    u8 m_f3;
    const void **m_f4;
    u16 m_f8;
    u8 unk_FA[0x2];
    s32 m_fc;
    f32 m_100;
    u8 m_104;
    u8 m_105;
};
struct Unk_DllBattle_WazaWasurePane {
    u8 m_pane;
    u8 m_id;
    s32 m_arg;
    Unk_DllBattle_PanePos m_pos;
};
struct Unk_DllBattle_WazaWasureTables {
    u32 m_ids[9];
    Unk_DllBattle_WazaWasurePane m_panes[5];
};
#endif
