#ifndef DLLBATTLE_UNK_DLLBATTLE_BALLICONS_H
#define DLLBATTLE_UNK_DLLBATTLE_BALLICONS_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D3408.h"

// Texture description returned by value from the resource accessor (20 bytes, last word not initialised).
struct Unk_DllBattle_TexInfo {
    void *m_00;
    void *m_04;
    u16 m_08;
    u16 m_0a;
    u16 m_0c;
    u16 m_0e;
    u32 m_10;
    Unk_DllBattle_TexInfo() : m_00(0), m_04(0), m_08(0), m_0a(0), m_0c(0), m_0e(0) {}
};

class Unk_DllBattle_TexAccessor {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual Unk_DllBattle_TexInfo GetTexture(const char *name);
};

class Unk_DllBattle_IconPane {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void *GetMaterial(u32 index);
};

class Unk_DllBattle_IconOwner {
public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual bool v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual bool v170();
};

struct Unk_DllBattle_BallIcons {
    u32 unk_000;
    Unk_DllBattle_IconOwner *m_004;
    u8 unk_008[0xc];
    void *m_014;
    u8 unk_018[0xb4];
    Unk_DllBattle_IconPane *m_0cc[2][6];
    u8 unk_0fc[0x54];
    Unk_DllBattle_000D3408_Work *m_150;
};
#endif
