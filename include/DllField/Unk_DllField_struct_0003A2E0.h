#ifndef DLLFIELD_UNK_DLLFIELD_STRUCT_0003A2E0_H
#define DLLFIELD_UNK_DLLFIELD_STRUCT_0003A2E0_H
#include "types.h"
#include "HeapNew.h"
// 8-byte record filled by sub_DllField_00001F20 / sub_DllField_00082FE4; 8-byte aligned in the caller's frame
union Unk_DllField_Rec_0003A2E0 {
    struct {
        u32 m_0;
        u32 m_4;
    } w;
    u64 m_align;
};
// 0x14-byte element; the constructor is at DllField:0x000152A4
class Unk_DllField_Elem_0003A2E0 {
public:
    Unk_DllField_Elem_0003A2E0();
    u8 m_0;
    s32 m_4;
    u8 unk_8[0xC];
};
struct Unk_DllField_Arg_0003A2E0 {
    u32 m_0;
    Unk_main_Heap *m_4;
};
// 0x160-byte model object; only the slots called here are typed
class Unk_DllField_Model_0003A2E0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Unk_DllField_Arg_0003A2E0 *arg, u32 a, u32 b, s32 c, Unk_DllField_Rec_0003A2E0 *rec);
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
    virtual void vf16(s32 a);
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
    virtual void vf48(s32 a, void *p);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(s32 a, f32 v);
    virtual void vf52();
    virtual void vf53(s32 a, f32 v);
    u8 unk_4[0x15C];
};
struct Unk_DllField_Anim_0003A2E0 {
    u8 unk_0[0xC];
};
struct Unk_DllField_Self_0003A2E0 {
    Unk_DllField_Model_0003A2E0 *m_0;
    Unk_DllField_Anim_0003A2E0 *m_4;
    u32 m_8;
    u32 m_c;
    u8 m_10;
    u8 m_11;
};
#endif
