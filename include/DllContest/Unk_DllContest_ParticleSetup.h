#ifndef INCLUDE_DLLCONTEST_UNK_DLLCONTEST_PARTICLESETUP_H
#define INCLUDE_DLLCONTEST_UNK_DLLCONTEST_PARTICLESETUP_H
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DD6F8.h"
struct Unk_main_Heap;

struct Unk_DllContest_HeapSource {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12();
    virtual Unk_main_Heap *vf13();
};

// byte at +0x17c selects the scale
struct Unk_DllContest_Stage {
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
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60();
    virtual void vf61(s32 index, Vec3 *out);
    u8 unk_4[0x178];
    u8 m_17c;
};

struct Unk_DllContest_Scene {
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
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75();
    virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87();
    virtual void vf88(); virtual void vf89(); virtual void vf90(); virtual void vf91();
    virtual void vf92(); virtual void vf93(); virtual void vf94(); virtual void vf95();
    virtual s32 vf96();
    u8 unk_4[0x18];
    Unk_DllContest_HeapSource *m_1c;
    u8 unk_20[0xE4];
    Unk_DllContest_Stage *m_104;
};

struct Unk_DllContest_Owner {
    u8 unk_0[0x1C];
    Unk_DllContest_Scene *m_1c;
};

struct Unk_DllContest_Model {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void vf3(const Vec3 *pos);
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16();
    virtual void vf17(const Vec3 *scale, s32 flag);
    u8 unk_4[0xB8];
    s32 m_bc;
};

struct Unk_DllContest_ModelDesc {
    Unk_main_vtable_005DD6F8 *m_arc;
    s32 m_id;
    s32 unk_8[3];
};

struct Unk_DllContest_IdTable {
    s32 m_id[5];
};

struct Unk_DllContest_Tables {
    u8 unk_0[0x70];
    Unk_DllContest_IdTable m_ids;
    Unk_DllContest_ModelDesc m_desc;
};

struct Unk_DllContest_ModelMgr;

struct Unk_DllContest_ParticleState {
    void *unk_0;
    Unk_DllContest_Owner *m_4;
    s32 m_8;
    Unk_main_vtable_005DD6F8 *m_c;
    Unk_DllContest_ModelMgr *m_10;
    Unk_DllContest_Model *m_14[38];
    u32 m_ac;
    u8 unk_B0[0x20];
    u8 m_d0;
};
#endif
