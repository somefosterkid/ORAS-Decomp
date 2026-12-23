#ifndef INCLUDE_UNK_DLLFIELD_MIRROR_H
#define INCLUDE_UNK_DLLFIELD_MIRROR_H
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_0010B150.h"

struct Unk_DllField_MirrorRes {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllField_MirrorDesc {
    s32 m_0;
    s32 m_4;
    f32 m_8;
    s32 m_c;
};

// 0x17C bytes; only slot 65 (vtable offset 0x104) is used here
class Unk_DllField_MirrorModel {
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
    virtual __softfp void vf65(Unk_DllField_MirrorRes *res, void *data, void *tex, f32 value,
                               Unk_DllField_MirrorDesc *desc);

    u8 pad_4[0x178];
};

struct Unk_DllField_Mirror {
    u8 unk_0[4];
    u8 m_4;
    Unk_DllField_MirrorModel *m_8;
    u32 unk_c;
    Unk_DllField_MirrorModel *m_10;
    Unk_DllField_MirrorModel *m_14;
    u32 unk_18;
    f32 m_1c;
};

struct Unk_DllField_MirrorShadeFn {
    Unk_DllField_vtable_0010B150 m_0;
    Unk_DllField_MirrorModel *m_4;
};
#endif
