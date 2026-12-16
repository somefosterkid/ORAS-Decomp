#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldShareVObj.h"

extern "C" void* sub_DllField_000001F8(u32 size, u32 heap);
extern "C" FieldShareVObj* sub_DllField_00000208(void* mem, u32 a, u32 b, u32 heap, u32 c, u32 d);
extern "C" u32 sub_DllField_00000278(u32 a);
extern "C" FieldShareVObj* sub_DllField_00000290(void* mem, u32 a, u32 heap);
extern "C" void sub_DllField_000002B8(FieldShareVObj* o, u32 a, FieldShareVObj* b);
extern "C" u32 sub_DllField_000029D8(u32 a);
extern "C" void sub_DllField_00002CA8(void* o, void* a);
extern "C" void sub_DllField_00002CB8(void* o, FieldShareVObj* a);
extern "C" void sub_DllField_00002CC8(void* o, FieldShareVObj* a);
extern "C" void sub_DllField_00002D10(void* o);

//! DllField:0x00062198 f_DllField_00062198
extern "C" u32 f_DllField_00062198(void)
{
    u8 buf[8];
    sub_DllField_00002CA8(buf, &sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_20400);
    u32 heap0 = sub_DllField_00000278(8);
    u32 heap = heap0;
    void* mem = sub_DllField_000001F8(0x10, heap);
    FieldShareVObj* a;
    if (mem == 0) {
        a = 0;
    } else {
        a = sub_DllField_00000290(mem, 0x31, heap);
    }
    mem = sub_DllField_000001F8(0x28, heap);
    FieldShareVObj* b;
    if (mem == 0) {
        b = 0;
    } else {
        u32 h = sub_DllField_000029D8(8);
        b = sub_DllField_00000208(mem, h, 0x85, heap, 0, 5);
    }
    sub_DllField_000002B8(b, 0x35, a);
    sub_DllField_00002CB8(buf, a);
    sub_DllField_000002B8(b, 0x36, a);
    sub_DllField_00002CC8(buf, a);
    if (b != 0) {
        b->v1();
    }
    if (a != 0) {
        a->v1();
    }
    sub_DllField_00002D10(buf);
    return 0;
}

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00002B60(void* o);
extern "C" void sub_DllField_00002B68(void* o, u32 a, u32 b);
extern "C" u32 sub_DllField_00002B70(void* o);
extern "C" void sub_DllField_00003508(void* o, void* a, u16 b);
extern "C" u32 sub_DllField_00003400(void* o);
extern "C" void sub_DllField_00003408(void* o);
extern "C" void sub_DllField_00003610(void* o, u16 a);
extern "C" u32 sub_DllField_00003618();

//! DllField:0x000625B8 f_DllField_000625B8
extern "C" u32 f_DllField_000625B8(void* self, u32* args)
{
    u32 sp0[6];
    u32 sp18[3];
    u16 id = args[1];
    u16 v = args[2];
    sub_DllField_00003508(sp18, &sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_20400, id);
    if (sub_DllField_00003400(sp18) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00003408(sp18);
        return 0;
    }
    sub_DllField_00003610(sp18, v);
    u32 r = sub_DllField_00003618();
    sub_DllField_00002B60(sp0);
    sub_DllField_00002B68(sp0, sub_DllField_00000278(8), r);
    u32 res = sub_DllField_00002B70(sp0);
    sub_DllField_00003408(sp18);
    return res;
}

extern "C" void sub_DllField_000034A8(void* o);
extern "C" u32 sub_DllField_000035E8(void* big, u8 id, void* o);
extern "C" void sub_DllField_000035F0(void* o, void* big, void* a);
extern "C" void sub_DllField_000033D0(void* o);
extern "C" u32 sub_DllField_00003418(void* o);
extern "C" u32 sub_DllField_00003568(void* o, u32 a);
extern "C" u32 sub_DllField_000035F8(void* o);

//! DllField:0x000624D4 f_DllField_000624D4
extern "C" u32 f_DllField_000624D4(void* self, u32* args)
{
    u32 sp0[4];
    u32 sp10[3];
    u8 id = args[1];
    u32* big = &sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_20400;
    sub_DllField_000034A8(sp0);
    if (sub_DllField_000035E8(big, id, sp0) == 0) {
        sub_DllField_00000420(0, 0, 0);
        sub_DllField_000033D0(sp0);
        return 0;
    }
    sub_DllField_000035F0(sp10, big, sp0);
    if (sub_DllField_00003400(sp10) != 0) {
        sub_DllField_00000420(0, 0, 0);
        sub_DllField_00003408(sp10);
        sub_DllField_000033D0(sp0);
        return 0;
    }
    u32 r = sub_DllField_00003418(sp10);
    sub_DllField_00003408(sp10);
    sub_DllField_000033D0(sp0);
    return r;
}
