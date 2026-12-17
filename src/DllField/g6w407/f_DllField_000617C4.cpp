#include "types.h"
#include "DllField/Unk_Field36.h"
#include "proto/sub_DllField_00000330.h"

extern "C" void sub_DllField_00003508(void* o, void* big, u32 id);
extern "C" u32 sub_DllField_00003400(void* o);
extern "C" void sub_DllField_00003408(void* o);
extern "C" void sub_DllField_00003490(void* o, void* a);
extern "C" void sub_DllField_000034A0(void* o);
extern "C" u32 sub_DllField_00002858(u32 id);
extern "C" u32 sub_DllField_00003570(void* o);
extern "C" u32 sub_DllField_00003578(void* o);
extern "C" u32 sub_DllField_00003580(void* o);
extern "C" u32 sub_DllField_00003588(void* o, u32 a);
extern "C" u32 sub_DllField_00003590(void* o);
extern "C" u32 sub_DllField_00003598(void* o);

//! DllField:0x000617C4 f_DllField_000617C4
extern "C" u32 f_DllField_000617C4(void* self, Unk_DllField_Args617C4* args)
{
    u32 sp0[2];
    u32 sp8[2];
    u16 id = args->m_4;
    u8 kind = args->m_8;
    Unk_F57Holder1C* h = sub_003FE92C()->m_sys0C->m_obj1C;
    sub_DllField_00003508(sp0, &h->m_big->m_20400, id);
    if (sub_DllField_00003400(sp0) == 0) {
        switch (kind) {
        default:
            sub_DllField_00000330(0, 0, 0);
            sub_DllField_00003408(sp0);
            return 0;
        case 0: {
            u32 r = sub_DllField_00003570(sp0);
            sub_DllField_00003408(sp0);
            return r;
        }
        case 1: {
            u32 r = sub_DllField_00003578(sp0);
            sub_DllField_00003408(sp0);
            return r;
        }
        case 2: {
            u32 r = sub_DllField_00003580(sp0);
            sub_DllField_00003408(sp0);
            return r;
        }
        case 3: {
            u32 r = sub_DllField_00003588(sp0, 0);
            sub_DllField_00003408(sp0);
            return r;
        }
        case 4: {
            u32 r = sub_DllField_00003590(sp0);
            sub_DllField_00003408(sp0);
            return r;
        }
        case 5:
            if (sub_DllField_00002858(id) != 0) {
                sub_DllField_00003490(sp8, &h->m_big->m_3418);
                u32 r = sub_DllField_00003598(sp8);
                sub_DllField_000034A0(sp8);
                sub_DllField_00003408(sp0);
                return r;
            }
            sub_DllField_00003408(sp0);
            return 3;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00003408(sp0);
    return 0;
}
