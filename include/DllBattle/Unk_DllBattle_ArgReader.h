#ifndef DLLBATTLE_UNK_ARGREADER_H
#define DLLBATTLE_UNK_ARGREADER_H

#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlXform.h"
#include "DllBattle/BtlLeafMisc.h"
#include "DllBattle/BtlEffObj.h"

// Script argument stream: sub_003C4Exx/4Fxx read typed values out of it.
struct Unk_DllBattle_ArgReader;
struct Unk_DllBattle_FxEntity;

struct Unk_DllBattle_Range {
    s32 m_begin;
    s32 m_end;

    s32 length() const { return m_end - m_begin; }
};

struct Unk_DllBattle_ArgCtx {
    u8 m_pad0[4];
    Unk_DllBattle_Range m_4;
    u32 m_c;
    u32 m_10;
};

struct Unk_DllBattle_FxTarget {
    u8 m_pad0[0x1bc];
    u8 m_1bc;
    u8 m_pad1bd[0x1e4 - 0x1bd];
    Vec3 m_1e4;
    Vec3 m_1f0;
    float m_1fc;
    u8 m_200;
    u8 m_201;
};

struct Unk_DllBattle_FxObj;
struct Unk_DllBattle_Gfx;

extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);

// one 0x14-byte part of an FxLink (built by the array constructor sub_DllBattle_00002168, g6t999)
struct Unk_DllBattle_FxLinkPart {
    Unk_DllBattle_FxLinkPart();     // DllBattle:00002168
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

// the 0xb0-byte link object FxObj::m_418[] points to (built in 0x000817CC; released with sub_DllBattle_000648E8)
struct Unk_DllBattle_FxLink {
#ifdef UNK_DLLBATTLE_FXLINK_CTOR_OUT_OF_LINE
    Unk_DllBattle_FxLink();   // DllBattle:00012E6C
#else
    Unk_DllBattle_FxLink() : m_4(0xFFFF), m_8(0) { m_ac = -1; }
#endif
    static void *operator new(size_t size, Unk_DllBattle_Gfx *gfx) throw() { return sub_DllBattle_000001E8(size, gfx); }

    Unk_DllBattle_FxObj* m_0;
    u32 m_4;
    void* m_8;
    void* m_c;
    void* m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    Unk_DllBattle_FxLinkPart m_2c[6];
    float m_a4;
    float m_a8;
    s32 m_ac;
};

// the task queue FxObj::m_194 points to (same class as 0x0005AD04's arg0): a node pool at +4, a count at +0x3c
struct Unk_sub_DllBattle_0005AD04_Arg0;

// the payload of a link task (0x000817CC): queue id, queue, span, the FxObj slot to fill
struct Unk_DllBattle_LinkTask {
    s32 m_0;
    Unk_sub_DllBattle_0005AD04_Arg0* m_4;
    s32 m_8;
    Unk_DllBattle_FxLink** m_c;
};

struct Unk_DllBattle_LinkTaskNode {
    u8 m_pad0[0x10];
    Unk_DllBattle_LinkTask* m_10;
};

// A slot object filled by a script command (slot 6 takes the float vector read from the stream).
struct Unk_DllBattle_FxSlot {
    virtual void vf0();
    virtual void vf1();
    virtual const float* vf2();
    virtual void vf3(const float* v);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(const float* v);
    u8 m_pad4[0xcc - 4];
    u32* m_cc;
    s32 m_d0;
    s32 m_d4;
    u8 m_d8;
};

struct Unk_DllBattle_FxFlags {
    u8 m_pad0[0x208 - 0x200];
    Vec3 m_8;           // FxObj+0x208
    u8 m_pad14[0x238 - 0x214];
    Vec3 m_38;          // FxObj+0x238
    u8 m_pad44[0x250 - 0x244];
    u8 m_50;            // FxObj+0x250
    u8 m_pad51[0x61 - 0x51];
    u8 m_61;

    bool isSet() const { return m_61 != 0; }
};

struct Unk_DllBattle_FxObj {
    inline Unk_DllBattle_FxEntity* actorAt(u32 type, s32 i);  // the i-th entity a command's target type names

    u8 m_pad0[0x1c];
    Unk_DllBattle_Gfx* m_1c;
    u8 m_pad20[0x6c - 0x20];
    void* m_6c;
    u8 m_pad70[0x80 - 0x70];
    u32 m_80;
    u8 m_pad84[0xc8 - 0x84];
    void* m_c8;
    u8 m_padcc[0xd8 - 0xcc];
    u32 m_d8;
    u32 m_dc;
    u8 m_pade0[0xed - 0xe0];
    u8 m_ed;
    u8 m_padee[0xf8 - 0xee];
    float m_f8;
    u8 m_padfc[0x100 - 0xfc];
    Unk_DllBattle_FxEntity* m_100[6];
    Unk_DllBattle_FxEntity* m_118[(0x194 - 0x118) / 4];  // indexed by m_6d4 / m_6d8
    Unk_sub_DllBattle_0005AD04_Arg0* m_194;
    u8 m_pad198[0x1a0 - 0x198];
    u32 m_1a0;
    u8 m_pad1a4[0x1ec - 0x1a4];
    void* m_1ec;
    u8 m_pad1f0[0x1f4 - 0x1f0];
    void* m_1f4;
    u8 m_pad1f8[0x200 - 0x1f8];
    Unk_DllBattle_FxFlags m_200;
    u8 m_pad264[0x2b0 - 0x264];
    Unk_DllBattle_FxTarget* m_2b0;
    u8 m_pad2b4[0x2d8 - 0x2b4];
    s32 m_2d8[10];
    Unk_DllBattle_FxEntity** m_300[10];
    s32 m_328[10];                       // counts of m_350
    Unk_DllBattle_FxEntity** m_350[10];
    u8 m_pad378[0x418 - 0x378];
    Unk_DllBattle_FxLink* m_418[13];
    Unk_DllBattle_FxEntity** m_44c[5];
    s32 m_460[5];
    Unk_DllBattle_FxSlot* m_474[1];
    u8 m_pad478[0x6d4 - 0x478];
    s32 m_6d4;                           // m_118 index picked by target 100
    s32 m_6d8;                           // m_118 index picked by target 101
};

void sub_003C4E64(Unk_DllBattle_ArgReader* r, float* out, u32 n);
void sub_003C4E88(Unk_DllBattle_ArgReader* r, u32* out, u32 n);
void sub_003C4F88(Unk_DllBattle_ArgReader* r, float* out, u32 n);
void sub_003C4FC4(Unk_DllBattle_ArgReader* r, char* out, u32 size, u32 n);
void sub_00111B68(void* p, u32 a, float f);
u32 f_DllBattle_0007466C(Unk_DllBattle_FxObj* o, u32 v, u32 a, u32 b);
void f_DllBattle_00059258(Unk_DllBattle_FxObj* o, u32 r, u32 a, u32 b);
void sub_00139854(void* p, const BtlVec3* v);
void sub_00139854(void* p, const Vec3* v);
#include "proto/sub_0014D580.h"
void f_DllBattle_0005CCDC(Unk_DllBattle_FxObj* o, bool a, bool b);
void f_DllBattle_0007C0D8(Unk_DllBattle_FxObj* o, const float* v);

// An effect entity found by index; only the slots the argument readers call are typed (slot guesses).
struct Unk_DllBattle_FxEntity {
    u8 m_pad4[0xf4 - 4];
    s32 m_f4;
    virtual void vf0();
    virtual void vf1();
    virtual const float* vf2();
    virtual void vf3(const float* v);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual const float* vf8();             // 0x20: the scale
    virtual void vf9();
    virtual void vf10(const float* v);      // 0x28: sets the scale
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(const Unk_DllBattle_EffRot* rot, int flag);
    virtual void vf18();
    virtual const float* vf19();            // 0x4C: the turn (radians)
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(const float* v);      // 0x58: sets the turn
    virtual void vf23(float scale);
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(bool a);
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual bool vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43(Unk_DllBattle_FxEntity* target, const char* name);
    virtual void vf44();
    virtual void vf45(const float* pos, const float* turn, u32 a);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67(float f);
    virtual void vf68(bool a, u32 b);
    virtual void vf69();
    virtual void vf70();
    virtual void vf71(bool a);
};
Unk_DllBattle_FxEntity* f_DllBattle_00074614(Unk_DllBattle_FxObj* o, u32 id);
void f_DllBattle_0005D04C(void* host, Unk_DllBattle_FxEntity* e, const float* pos, float* v, s32 range);
void f_DllBattle_0005907C(void* host, Unk_DllBattle_FxEntity* e, const float* turn, float* v, s32 range);
void f_DllBattle_0005D3F0(void* host, Unk_DllBattle_FxEntity* e, const float* scale, float* v, s32 range);
s32 f_DllBattle_0005BA64(Unk_DllBattle_FxObj* o, u32 a);
void f_DllBattle_0005AA20(Unk_DllBattle_FxObj* o, u32 id, u32 a, const float* off, float* pos, float* scale, Unk_DllBattle_EffRot* rot, u32 flags, u32 b);

inline Unk_DllBattle_FxEntity* Unk_DllBattle_FxObj::actorAt(u32 type, s32 i) {
    return f_DllBattle_00074614(this, f_DllBattle_0007466C(this, type, i, 0));
}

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
    void argSignOfs(Unk_DllBattle_FxObj* o);
    void argLink(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxFlag(Unk_DllBattle_FxObj* o);
    void argAddPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxFloat(Unk_DllBattle_FxObj* o);
    void argFxFlag2(Unk_DllBattle_FxObj* o);
    void argAttach(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxAddTurn(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxAddPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxScale(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxAddTurnAt(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argSpawnOne(Unk_DllBattle_FxObj* o);
    void argSpawnList(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argSpawnList2(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
};

#endif
