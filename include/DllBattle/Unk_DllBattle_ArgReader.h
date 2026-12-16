#ifndef DLLBATTLE_UNK_ARGREADER_H
#define DLLBATTLE_UNK_ARGREADER_H

#include "types.h"
#include "DllBattle/BtlXform.h"
#include "DllBattle/BtlLeafMisc.h"

// Script argument stream: sub_003C4Exx/4Fxx read typed values out of it.
struct Unk_DllBattle_ArgReader;
struct Unk_DllBattle_FxEntity;

struct Unk_DllBattle_Range {
    s32 m_begin;
    s32 m_end;
};

struct Unk_DllBattle_ArgCtx {
    u8 m_pad0[4];
    Unk_DllBattle_Range m_4;
    u32 m_c;
    u32 m_10;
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
    u8 m_pad0[0x61];
    u8 m_61;
};

struct Unk_DllBattle_FxObj {
    u8 m_pad0[0xc8];
    void* m_c8;
    u8 m_padcc[0xed - 0xcc];
    u8 m_ed;
    u8 m_padee[0xf8 - 0xee];
    float m_f8;
    u8 m_padfc[0x194 - 0xfc];
    void* m_194;
    u8 m_pad198[0x1ec - 0x198];
    void* m_1ec;
    u8 m_pad1f0[0x200 - 0x1f0];
    Unk_DllBattle_FxFlags m_200;
    u8 m_pad262[0x2b0 - 0x262];
    Unk_DllBattle_FxTarget* m_2b0;
    u8 m_pad2b4[0x2d8 - 0x2b4];
    s32 m_2d8[10];
    Unk_DllBattle_FxEntity** m_300[10];
    u8 m_pad328[0x28];
    u32* m_350[50];
    Unk_DllBattle_FxLink* m_418[13];
    Unk_DllBattle_FxEntity** m_44c[5];
    s32 m_460[5];
    Unk_DllBattle_FxSlot* m_474[1];
};

void sub_003C4E64(Unk_DllBattle_ArgReader* r, float* out, u32 n);
void sub_003C4E88(Unk_DllBattle_ArgReader* r, u32* out, u32 n);
void sub_003C4F88(Unk_DllBattle_ArgReader* r, float* out, u32 n);
void sub_00111B68(void* p, u32 a, float f);
u32 f_DllBattle_0007466C(Unk_DllBattle_FxObj* o, u32 v, u32 a, u32 b);
void f_DllBattle_00059258(Unk_DllBattle_FxObj* o, u32 r, u32 a, u32 b);
void sub_00139854(void* p, const BtlVec3* v);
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
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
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
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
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
s32 f_DllBattle_0005BA64(Unk_DllBattle_FxObj* o, u32 a);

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
    void argFxFlag(Unk_DllBattle_FxObj* o);
    void argAddPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c);
    void argFxFloat(Unk_DllBattle_FxObj* o);
    void argFxFlag2(Unk_DllBattle_FxObj* o);
};

#endif
