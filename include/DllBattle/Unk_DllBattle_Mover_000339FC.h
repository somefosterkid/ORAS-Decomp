#ifndef INCLUDE_UNK_DLLBATTLE_MOVER_000339FC_H
#define INCLUDE_UNK_DLLBATTLE_MOVER_000339FC_H
#include "types.h"
#include "Vec3.h"
// layouts read from DllBattle:0x000339FC; names unknown
class Unk_DllBattle_MoveBody_000339FC {
public:
    virtual ~Unk_DllBattle_MoveBody_000339FC();
    virtual const Vec3 *vf2();
    virtual void vf3(const Vec3 &v);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(const Vec3 &v);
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
    virtual void vf22(const Vec3 &v);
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
    virtual void vf53();

    u8 unk_4[0xb0];
    u8 m_B4;
};
struct Unk_DllBattle_Mover_000339FC {
    u8 unk_0[4];
    u8 m_4;
    Unk_DllBattle_MoveBody_000339FC *m_8;
    s32 m_C;
    Vec3 m_10;
    f32 m_1C;
    f32 m_20;
};
struct Unk_DllBattle_MoveOwner_000339FC {
    u8 unk_0[0x94];
    u8 m_94;
};
struct Unk_DllBattle_MoveCurve_000339FC {
    u8 unk_0[0x14];
};
class Unk_DllBattle_MoveSystem_000339FC {
public:
    virtual ~Unk_DllBattle_MoveSystem_000339FC();
    virtual const Vec3 *vf2();

    u8 unk_4[0xac];
    Unk_DllBattle_MoveOwner_000339FC *m_B0;
    u8 unk_B4[0x38];
    s32 m_EC;
    u8 unk_F0[0x3c];
    u32 m_12C;
    u32 m_130;
    Vec3 m_134;
    u8 unk_140[0xc];
    u8 m_14C;
    u8 unk_14D[3];
    f32 m_150;
    u8 unk_154[0x30];
    Unk_DllBattle_MoveCurve_000339FC m_184;
    Unk_DllBattle_MoveCurve_000339FC m_198;
    u8 unk_1AC[0x28];
    Unk_DllBattle_MoveCurve_000339FC m_1D4;
    Unk_DllBattle_MoveCurve_000339FC m_1E8;
};
#endif
