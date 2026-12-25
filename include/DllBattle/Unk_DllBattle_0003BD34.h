#ifndef G6_UNK_DLLBATTLE_0003BD34_H
#define G6_UNK_DLLBATTLE_0003BD34_H
#include "types.h"
#include "DllBattle/StateTrace.h"
// the object a slot points to; only slot 31 is used here (name unknown)
class Unk_DllBattle_0003BD34_Item {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31();
};
// ten f32 samples that restart from zero (name unknown)
struct Unk_DllBattle_0003BD34_Meter {
    u8 unk_0[0x9cc];
    u8 m_9cc;
    u8 m_9cd;
    u8 unk_9ce[0x6];
    f32 m_9d4[10];
    s32 m_9fc;
    u16 m_a00;
};
struct Unk_DllBattle_0003BD34_View {
    u8 unk_0[0x100];
    Unk_DllBattle_0003BD34_Item *m_100[36];
    Unk_DllBattle_0003BD34_Meter *m_190;
    u8 unk_194[0x304];
    u8 m_498;
    u8 unk_499[0x223];
    s32 m_6bc;
};
#endif
