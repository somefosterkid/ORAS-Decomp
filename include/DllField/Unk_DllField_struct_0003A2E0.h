#ifndef DLLFIELD_UNK_DLLFIELD_STRUCT_0003A2E0_H
#define DLLFIELD_UNK_DLLFIELD_STRUCT_0003A2E0_H
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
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
    virtual s32 vf50(s32 a);  // slot 50: is a motion set in slot a
    virtual void vf51(s32 a, f32 v);
    virtual f32 vf52(s32 a);  // slot 52: the frame vf51 sets
    virtual void vf53(s32 a, f32 v);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(s32 a, f32 frame, f32 blend);
    virtual void vf60();
    virtual s32 vf61(s32 a);  // slot 61: has the motion of slot a ended
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 loop, s32 a);
    u8 unk_4[0x15C];
};
struct Unk_DllField_Anim_0003A2E0 {
    u8 unk_0[0xC];
};
struct Unk_DllField_Self_0003A2E0 {
    Unk_DllField_Model_0003A2E0 *m_0;
    Unk_DllField_Anim_0003A2E0 *m_4;
    union {
        u32 m_8;         // all four states at once
        u8 m_state[4];   // one per corner, see sub_DllField_0003A500
    };
    u32 m_c;
    u8 m_10;
    u8 m_11;
    u8 m_12[8];  // frames added per update, one per motion slot (4 corners, twice)

    __forceinline void Play(u32 slot, void *motion) {
        Unk_DllField_Model_0003A2E0 *model = m_0;
        model->vf48(slot, motion);
        model->vf64(0, slot);
        model->vf53(slot, 0.0f);
        m_12[slot] = 1;
    }
};
// 0x10-byte motion resource, four per state change (near, middle, far)
struct Unk_DllField_Motion_0003A500 {
    u8 unk_0[0x10];
};
// The effect's work: the motions per grass kind, then nine grass objects of 0x1c bytes (sub_DllField_000DC090)
struct Unk_DllField_Work_0003A500 {
    Unk_DllField_Motion_0003A500 *m_0[6];
    void ***m_18;    // per grass kind the motions of slots 4..7, null where a kind has none
    u8 unk_1c[0x18];
    Unk_DllField_Self_0003A2E0 m_34[9];
};
// a static table's guard word
struct Unk_DllField_Guard_00142190 {
    u32 m_0;
    u32 m_4;
};
#endif
