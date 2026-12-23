#ifndef INCLUDE_UNK_DLLFIELD_000E24F0_H
#define INCLUDE_UNK_DLLFIELD_000E24F0_H

#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_Rec16_DllField_00068484.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldEvActor.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_SrcHolder.h"

// Classes around DllField 000E24F0, which builds the elements of a list and the object that shows them.
// Names are by role or address; only the slots and offsets that function touches are known.
struct Unk_DllField_E24F0_Out;
struct Unk_DllField_E24F0_Data;     // record looked up by id (sub_DllField_00068450)
struct Unk_DllField_E24F0_Sys;      // fourth argument
struct Unk_DllField_E24F0_Arg;      // sixth argument

// fifth argument
struct Unk_DllField_E24F0_Env {
    u32 m_0;
    Unk_main_Heap* m_4;
};

struct Unk_DllField_E24F0_Elem {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Setup(Unk_DllField_E24F0_Env* env, Unk_DllField_E24F0_Arg* arg, Unk_DllField_E24F0_Data* data, s32 a);
};

struct Unk_DllField_E24F0_List {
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
    virtual u32 Count();
    virtual u32 MainId();
    virtual u32 Id(u32 i);
    virtual void vf13();
    virtual void Done(Unk_DllField_E24F0_Out* out);
    u8 m_4;
};

// the 0x17c byte object
struct Unk_DllField_E24F0_View {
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
    virtual void SetVisible(s32 on);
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void SetItemCC(u32 i, f32 v);
    virtual void vf52();
    virtual void SetItemD4(u32 i, f32 v);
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
    virtual void Setup(Unk_DllField_E24F0_Env* env, Unk_DllField_E24F0_Arg* arg, Unk_DllField_E24F0_Data* data, s32 a,
                       Unk_Rec16_DllField_00068484* rec);
    virtual void SetItem(Unk_DllField_E24F0_Arg* arg, Unk_DllField_E24F0_Elem* elem, s32 a, u32 i, s32 b, s32 c);
    u8 m_4[0xe4 - 4];
    u32 m_e4;
    u8 m_e8[0x100 - 0xe8];
    Mtx34 m_100;
    u8 m_130[0x17c - 0x130];
};

struct Unk_DllField_E24F0_Out {
    Unk_DllField_E24F0_Sys* m_0;
    Unk_DllField_E24F0_Elem** m_4;
    Unk_DllField_E24F0_View* m_8;
    u16 m_c;
};

struct Unk_DllField_E24F0_Scene {
    u8 m_00[0x34];
    void* m_34;
};

// third argument
struct Unk_DllField_E24F0_Ctx {
    u8 m_00[0x10];
    FieldMgr48* m_10;
    Unk_DllField_E24F0_Scene* m_14;
    u8 m_18[4];
    void* m_1c;
};

// *data_DllField_00142190
struct Unk_DllField_E24F0_Global {
    u8 m_00[0x18];
    Vec3* m_18;
};

#endif
