#ifndef DLLFIELDEVENTTAKINOBORI_UNK_TAKINOBORICLIMB_H
#define DLLFIELDEVENTTAKINOBORI_UNK_TAKINOBORICLIMB_H
#include "types.h"
struct Unk_TakiVec3 {
    f32 x;
    f32 y;
    f32 z;
};
class Unk_TakiModel {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(s32 value);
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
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
    virtual void vf53(s32 index, f32 value);
};
struct Unk_TakiSink {
    u8 unk_0;
};
struct Unk_TakiOwner {
    u8 unk_0[0x6c0];
    Unk_TakiSink m_6c0;
};
struct Unk_TakiHeap {
    u8 unk_0[0x7c];
    void *m_7c;
};
struct Unk_TakiField {
    u8 unk_0[0x10c];
    Unk_TakiHeap *m_10c;
};
struct Unk_TakiInfo {
    u8 unk_0[0xc];
    void *m_c;
    s32 m_10;
};
struct Unk_TakiFlagObj {
    u8 unk_0[0x29e];
    u8 m_29e;
};
struct Unk_TakiActor {
    u8 unk_0[0x38];
    Unk_TakiVec3 m_38;
};
struct Unk_TakiHit {
    u8 unk_0[0x38];
};
struct Unk_TakiState26 {
    u8 unk_0[0x24];
    u8 m_24;
    u8 m_25;
};
struct Unk_TakiRequest {
    u8 unk_0[2];
    u16 m_2;
    u8 m_4;
    u8 unk_5[7];
    u8 m_c;
    u8 unk_d[3];
};
struct Unk_TakinoboriClimb {
    u8 unk_0[0x18];
    Unk_TakiField *m_18;
    s32 m_1c;
    void *m_20;
    void *m_24;
    u8 unk_28[4];
    Unk_TakiVec3 m_2c;
    Unk_TakiVec3 m_38;
    Unk_TakiVec3 m_44;
    void *m_50;
    Unk_TakiOwner *m_54;
    f32 m_58;
    u8 unk_5c[0x18];
    Unk_TakiModel *m_74[2];
    u8 unk_7c[8];
    void *m_84;
    u8 unk_88[0x10];
    Unk_TakiActor *m_98;
    u8 unk_9c[6];
    u8 m_a2;
    u8 unk_a3;
    s32 m_a4;
    f32 m_a8;
};
#endif
