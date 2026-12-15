#ifndef DLLBATTLE_UNK_ARGREADER_H
#define DLLBATTLE_UNK_ARGREADER_H

#include "types.h"
#include "DllBattle/BtlXform.h"

// Script argument stream: sub_003C4Exx/4Fxx read typed values out of it.
struct Unk_DllBattle_ArgReader;

struct Unk_DllBattle_ArgCtx {
    u8 m_pad0[0xc];
    u32 m_c;
};

struct Unk_DllBattle_FxTarget {
    u8 m_pad0[0x1fc];
    float m_1fc;
    u8 m_200;
    u8 m_201;
};

struct Unk_DllBattle_FxLink {
    u8 m_pad0[8];
    void* m_8;
};

struct Unk_DllBattle_FxObj {
    u8 m_pad0[0xc8];
    void* m_c8;
    u8 m_padcc[0xf8 - 0xcc];
    float m_f8;
    u8 m_padfc[0x261 - 0xfc];
    u8 m_261;
    u8 m_pad262[0x2b0 - 0x262];
    Unk_DllBattle_FxTarget* m_2b0;
    u8 m_pad2b4[0x418 - 0x2b4];
    Unk_DllBattle_FxLink* m_418[1];
};

void sub_003C4E64(Unk_DllBattle_ArgReader* r, float* out, u32 n);
void sub_003C4E88(Unk_DllBattle_ArgReader* r, u32* out, u32 n);
void sub_003C4F88(Unk_DllBattle_ArgReader* r, float* out, u32 n);
void sub_00111AF4(void* p, u32 a, float f);
void sub_00111B68(void* p, u32 a, float f);
u32 f_DllBattle_0007466C(Unk_DllBattle_FxObj* o, u32 v, u32 a, u32 b);
void f_DllBattle_00059258(Unk_DllBattle_FxObj* o, u32 r, u32 a, u32 b);
void sub_00139854(void* p, const BtlVec3* v);
void sub_0014D580(void* p, u32 v);
void f_DllBattle_0005CCDC(Unk_DllBattle_FxObj* o, bool a, bool b);
void f_DllBattle_0007C0D8(Unk_DllBattle_FxObj* o, const float* v);

struct Unk_DllBattle_ArgReader {
    void argFlag(Unk_DllBattle_FxObj* o);
    void argMin50(Unk_DllBattle_FxObj* o);
    void argDeg(Unk_DllBattle_FxObj* o);
    void argVec(Unk_DllBattle_FxObj* o);
    void argLinkF1(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argLinkF2(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFlags2(Unk_DllBattle_FxObj* o);
    void argLookup(Unk_DllBattle_FxObj* o);
    void argSignVec(Unk_DllBattle_FxObj* o);
    void argLink(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
};

#endif
