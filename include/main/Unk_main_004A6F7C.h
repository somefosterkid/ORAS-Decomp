#ifndef UNK_MAIN_004A6F7C_H
#define UNK_MAIN_004A6F7C_H
#include "types.h"

class Unk_main_004A6F7C_Heap {
public:
    virtual void vf00();
    virtual void vf04();
};

class Unk_main_004A6F7C_Obj {
public:
    virtual void vf00();
    virtual void Destroy();
};

class Unk_main_004A6F7C_Src {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void* GetHeap();
};

struct Unk_main_004A6F7C_Data {
    u8 m_00000[0x13140];
    u8 m_13140[0x508];
    u8 m_13648[4];
};

struct Unk_main_004A6F7C_Arg0 {
    Unk_main_004A6F7C_Data* m_00;
};

extern "C" {
u32 sub_main_0012FE90(void* a, u32 b);
void* sub_main_001235A8(u32 size, void* heap);
Unk_main_004A6F7C_Obj* sub_main_0046917C(void* p, void* heap);
void sub_main_004690D0(Unk_main_004A6F7C_Obj* p, void* heap);
u32 sub_main_004EBC1C(void* a, u32 b, Unk_main_004A6F7C_Obj* c);
void sub_main_0048D87C(u32 a, u32 b, u32 c);
}
#endif
