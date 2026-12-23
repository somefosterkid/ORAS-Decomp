#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000805FC_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000805FC_H
#include "types.h"

// object at +0x4 of an entry; only vtable slot 55 (+0xdc) is used here
class Unk_DllBattle_000805FC_Target {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54();
    virtual s32 vf55();
};

struct Unk_DllBattle_000805FC_Entry {
    u8 unk_0[0x4];
    Unk_DllBattle_000805FC_Target *m_4;
    u8 unk_8[0x4];
    void *m_c;
    u8 unk_10[0x25];
    u8 m_35;
    u8 unk_36[0x6];
    s32 m_3c;
    u32 m_40;
    u8 unk_44[0x4];
    s32 m_48;
    s32 m_4c;
    u8 m_50;
};

struct Unk_DllBattle_000805FC_Table {
    u8 unk_0[0x8e4];
    Unk_DllBattle_000805FC_Entry *m_8e4[1];
};

// only vtable slot 56 (+0xe0) is used here
class Unk_DllBattle_000805FC_Owner {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual s32 vf56();

    u8 unk_4[0x18c];
    Unk_DllBattle_000805FC_Table *m_190;
    u8 unk_194[0x53a];
    u8 m_6ce[6];
    u8 unk_6D4[0x8];
    s32 m_6dc;
    u8 unk_6E0[0x6c];
    u8 m_74c;
    u8 unk_74D[0xec];
    u8 m_839;
    u8 unk_83A[0x2];
    s32 m_83c;
};

struct Unk_DllBattle_000805FC_Args {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};
#endif
