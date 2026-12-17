//@flags: fpreg
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_0008A620.h"

extern "C" u32 sub_003F2E08(void* p);
extern "C" u32 sub_003F2E24(void* p);
extern "C" void sub_004DBFF0(void* a, Unk_F36Pair34* b);
extern "C" u32 f_DllField_0008A8BC(void* a, void* b, Unk_F36Pair34* c, void* d, u32 e);
extern "C" void f_DllField_0008A800(Unk_F36Pair34* a, u32 b, u32 c);
Unk_F36Pair34* f_DllField_0008F6EC(Unk_F36Pair34* a, Unk_F36Pair p);

//! DllField:0x0008A620 f_DllField_0008A620
extern "C" u32 f_DllField_0008A620(void* self, Unk_0008A620_Src* src, void* out, u32 unused, s32 count, void* arg) {
    if (count != 0) {
        Unk_F36Pair34 buf;
        u32 i = 0;
        u32 v1 = sub_003F2E08(arg);
        u32 v2 = sub_003F2E24(arg);
        Unk_F36Pair p;
        p.m_a = src->m_7c;
        p.m_b = src;
        f_DllField_0008F6EC(&buf, p);
        sub_004DBFF0(out, &buf);
        for (; i < count - 1U; i++) {
            u32 r = f_DllField_0008A8BC(out, arg, &buf, self, 1);
            f_DllField_0008A800(&buf, v1, v2);
            if ((r & ~1u) != 0) {
                return 1;
            }
        }
        u32 r = f_DllField_0008A8BC(out, arg, &buf, self, 1);
        if ((r & ~1u) != 4) {
            return 1;
        }
    }
    return 0;
}
