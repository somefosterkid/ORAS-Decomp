//@flags: fpreg
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "DllField/Unk_DllField_Misc3.h"
#include "proto/sub_001235A8.h"
#include "main/Unk_003A5C58.h"
#include "main/Unk_003A5B50.h"
#include "main/Unk_003A5C50.h"

struct Unk_DllField_0010ACCC_Loader;

s32 sub_0012BA9C();
void sub_0012C9D0(s32 token, void* a, u32 b);
void sub_0012C948(s32 token);
void sub_0041B5D0(void* p, u32 n);
void sub_0041B5E4(void* p, u32 n);
Unk_DllField_0010ACCC_Loader* sub_003A5C60(void* mem, void* a, u32 b);
void sub_003A5B58(Unk_DllField_0010ACCC_Loader* l);
void sub_00111F08(u32 a);
void* sub_003A5CCC(Unk_DllField_0010ACCC_Loader* l);
void sub_00464BC8(u8* p);
void sub_00464D04(u8* p);

//! DllField:0x000B9D48 Unk_DllField_vtable_0010ACCC::vf5
void Unk_DllField_vtable_0010ACCC::vf5(s32 phase)
{
    if (phase != 3) {
        return;
    }
    void* a = sub_0012BCA4(0xED);
    Unk_main_Heap *b = sub_0012BCA4(0xEE);
    Unk_DllField_0010ACCC_Sub* sub = static_cast<Unk_DllField_0010ACCC_Link *>(m_1c)->m_14;
    int locked = sub_004E6F00(sub->m_24);
    s32 token = sub_0012BA9C();
    if (locked) {
        sub_0012C9D0(token, a, 0x10);
    } else {
        sub_0041B5D0(sub->m_24, 4);
    }
    void* mem = sub_001235A8(0x45C, b);
    Unk_DllField_0010ACCC_Loader* l;
    if (mem) {
        l = sub_003A5C60(mem, a, 4);
    } else {
        l = 0;
    }
    reinterpret_cast<Unk_003A5C58*>(l)->sub_003A5C58(1);
    reinterpret_cast<Unk_003A5B50*>(l)->sub_003A5B50(1);
    sub_003A5B58(l);
    sub_00111F08(1);
    s32 r = reinterpret_cast<Unk_003A5C50*>(l)->sub_003A5C50();
    u8* base = *sub->m_1c + 0x129A0;
    if (r == 0x14) {
        sub_00464BC8(base);
        m_57 = 1;
    } else {
        u8 v;
        if (r == 0x15) {
            sub_00464D04(base);
            v = 2;
        } else {
            v = 3;
        }
        m_57 = v;
    }
    if (l) {
        delete (u8*)sub_003A5CCC(l);
    }
    if (locked) {
        sub_0012C948(token);
        return;
    }
    sub_0041B5E4(sub->m_24, 4);
}
