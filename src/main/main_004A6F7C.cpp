#include "main/Unk_main_004A6F7C.h"

//! 0x004A6F7C sub_main_004A6F7C
extern "C" u8 sub_main_004A6F7C(Unk_main_004A6F7C_Arg0* arg0, Unk_main_004A6F7C_Src* arg1) {
    Unk_main_004A6F7C_Src*arg1_c = arg1;
    u32 n = 0;
    if (sub_main_0012FE90(arg0->m_00->m_13140, 0xAA0) != 0) {
        n = 1;
    }
    Unk_main_004A6F7C_Obj* o = (Unk_main_004A6F7C_Obj*)sub_main_001235A8(0x28, arg1_c->GetHeap());
    if (o != 0) {
        o = sub_main_0046917C(o, arg1_c->GetHeap());
    }
    sub_main_004690D0(o, arg1_c->GetHeap());
    if (sub_main_004EBC1C(arg0->m_00->m_13648, 1, o) != 0) {
        n += 1;
    }
    if (o != 0) {
        o->Destroy();
    }
    if (sub_main_0012FE90(arg0->m_00->m_13140, 0x17C) != 0 || sub_main_0012FE90(arg0->m_00->m_13140, 0x17D) != 0
        || sub_main_0012FE90(arg0->m_00->m_13140, 0x17E) != 0 || sub_main_0012FE90(arg0->m_00->m_13140, 0x17F) != 0
        || sub_main_0012FE90(arg0->m_00->m_13140, 0x180) != 0) {
        n += 1;
    }
    if (n >= 4) {
        sub_main_0048D87C(0, 0, 0);
        n = 0;
    }
    return (u8)n;
}
