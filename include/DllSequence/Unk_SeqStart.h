#ifndef DLLSEQUENCE_UNK_SEQSTART_H
#define DLLSEQUENCE_UNK_SEQSTART_H
#include "types.h"
#include "Unk_Rec8_DllSequence_00000460.h"

// The views used by DllSequence 0x00006A44. Names are unknown: offsets and vtable slots are the game's.
struct Unk_SeqStartDesc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

class Unk_SeqStartModel {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(s32 a1); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64();
    virtual void vf65(void *a1, void *a2, void *a3, s32 a4, Unk_SeqStartDesc *a5);
};

struct Unk_SeqStartEntry {
    s32 m_0;
    s32 m_4;
};

struct Unk_SeqStartContext {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    u32 unk_10[2];
    s32 m_18;
    void *m_1c;
    u32 unk_20[54];
    Unk_SeqStartEntry m_f8[6];
};

struct Unk_SeqStartObj {
    u32 unk_0[3];
    Unk_SeqStartContext *m_c;
    u32 unk_10[2];
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    u32 unk_24[4];
    s32 m_34;
    s32 m_38;
    void *m_3c;
    Unk_SeqStartModel *m_40;
    void *m_44;
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    u32 unk_58;
    s32 m_5c;
    s32 m_60;
    s32 m_64;
    s32 m_68;
};

struct Unk_SeqStartScale : public Unk_Rec8_DllSequence_00000460 {
    void Start(Unk_SeqStartObj *self);
    void StartWith(Unk_SeqStartObj *self, s32 y);
};
#endif
