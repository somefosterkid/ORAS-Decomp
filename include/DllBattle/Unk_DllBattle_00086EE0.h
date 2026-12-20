#ifndef UNK_DLLBATTLE_00086EE0_H
#define UNK_DLLBATTLE_00086EE0_H
#include "types.h"

// g6t999: the classes sub_DllBattle_00086EE0 reads (from its code: virtual calls through slots 0x40..0x144 of its
// second argument, and fields of the object that argument holds at +0x190). Names are guesses.
struct Unk_DllBattle_00086EE0_Sub {  // at Owner+0x3DC; passed to sub_DllBattle_0005D648
    u8 unk_0[0x10];
    void *m_10;  // passed to sub_DllBattle_00000950
    u8 unk_14[0xcb - 0x14];
    u8 m_cb;  // Owner+0x4A7
    u8 unk_cc[0xd8 - 0xcc];
    u8 m_d8;  // Owner+0x4B4
    u8 unk_d9[3];
};

struct Unk_DllBattle_00086EE0_Owner {
    u8 unk_0[0x3dc];
    Unk_DllBattle_00086EE0_Sub m_3dc;
    u8 unk_4b8[0x8fc - 0x4b8];
    u32 m_8fc;
};

class Unk_DllBattle_00086EE0_Arg1 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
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
    virtual u8 *vf16(s32 idx);  // 0x40: a record with its slot id (u8) at +0x19 and its kind (u16) at +0xC
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual s32 vf25();  // 0x64
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual s32 vf29();  // 0x74
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual s32 vf33(s32 idx);  // 0x84
    virtual s32 vf34(s32 id);  // 0x88
    virtual s32 vf35(s32 id, s32 n);  // 0x8C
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
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual s32 vf81();  // 0x144
    u8 unk_4[0x190 - 4];
    Unk_DllBattle_00086EE0_Owner *m_190;
};

#endif
