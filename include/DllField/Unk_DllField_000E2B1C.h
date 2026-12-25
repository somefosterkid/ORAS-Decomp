#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000E2B1C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000E2B1C_H
#include "types.h"
#include "main/ModelSlotOwners.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
struct Unk_main_Heap;
// Set-up of three field objects. Names are guesses; offsets are the game's.
typedef ModelSlotOwners Unk_E2B1C_Owners;
// built by sub_00396570 on the stack
struct Unk_E2B1C_LayerArg {
    u32 m_0;
    u8 m_4[0x1c];
};
struct Unk_E2B1C_Record {
    Unk_E2B1C_Record() : m_4(0), m_8(0), m_c(0), m_10(0) {}
    u8 m_0;
    u32 m_4;
    Unk_SBPartAnim *m_8;
    u32 m_c;
    u32 m_10;
};
// the 0x160-byte object (ctor 0x0039BAA4)
class Unk_sub_0039BAA4_Model {
public:
    Unk_sub_0039BAA4_Model();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Unk_SBOwner0 *a1, Unk_SBOwner1 *a2, Unk_sub_00374E7C *model, u32 a4, Unk_E2B1C_LayerArg *a5);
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
    virtual void vf46(Unk_SBOwner0 *a1, s32 kind, Unk_E2B1C_Record *record);
    virtual void vf47();
    virtual void vf48(s32 a1, Unk_SBPartAnim *a2);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(s32 a1, f32 a2);
    u8 unk_4[0x138];
    class Unk_main_vtable_005DDC80 *m_13c;  // +0x13c the animation manager (0x003979EC)
    u8 unk_140[0x20];
};
typedef Unk_sub_0039BAA4_Model Unk_E2B1C_Model;
// the 0x90-byte object (ctor 0x0039D2B8)
class Unk_E2B1C_Obj90;
class Unk_E2B1C_Self {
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
    virtual s32 vf10();
    virtual s32 vf11();
    virtual s32 vf12();
};
struct Unk_E2B1C_Out {
    Unk_SBPartAnim *m_0;
    Unk_E2B1C_Model *m_4;
    Unk_E2B1C_Obj90 *m_8;
    u8 m_c;
};
struct Unk_E2B1C_World;
struct Unk_E2B1C_Sub14 {
    u8 unk_0[0x34];
    Unk_E2B1C_World *m_34;
};
struct Unk_E2B1C_Table;
struct Unk_E2B1C_Sys {
    u8 unk_0[0x14];
    Unk_E2B1C_Sub14 *m_14;
    u8 unk_18[4];
    Unk_E2B1C_Table *m_1c;
};
#endif
