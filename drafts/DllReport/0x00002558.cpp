//@flags: fpreg
//! DllReport:0x00002558 sub_DllReport_00002558
#include "types.h"
#include "DllReport/Unk_sub_DllReport_00002558.h"

extern "C" void _ZdlPv(void *);
extern "C" void sub_DllReport_00000268(...);
extern "C" void *sub_DllReport_00000270(...);
extern "C" void sub_DllReport_00000448(...);
extern "C" void sub_DllReport_00000450(...);
extern "C" void sub_DllReport_000004D8(...);
extern "C" void sub_DllReport_000004E0(...);
extern "C" void sub_DllReport_000004F0(...);
extern "C" void sub_DllReport_000005B8(...);
extern "C" void sub_DllReport_000005C0(...);
extern "C" void *sub_DllReport_000005C8(...);
extern "C" Unk_sub_DllReport_00002558_Obj0 *sub_DllReport_000005D0(...);
extern "C" void sub_DllReport_000005D8(...);
extern "C" int sub_DllReport_000005E0(...);
extern "C" void sub_DllReport_000005E8(...);
extern "C" void *sub_DllReport_000005F0(...);
extern "C" void sub_DllReport_000005F8(...);
extern "C" int sub_DllReport_00000600(...);
extern "C" int sub_DllReport_00000608(...);
extern "C" int sub_DllReport_00000610(...);
extern "C" Unk_sub_DllReport_00002558_Obj1 *sub_DllReport_00000618(...);
extern "C" void sub_DllReport_00000620(...);
extern "C" int sub_DllReport_00000628(...);
extern "C" int sub_DllReport_00000630(...);
extern "C" int sub_DllReport_00000638(...);
extern "C" int sub_DllReport_00000640(...);
extern "C" int sub_DllReport_00000648(...);
extern "C" int sub_DllReport_00000650(...);
extern "C" int sub_DllReport_00000658(...);
extern "C" int sub_DllReport_00000660(...);
extern "C" int sub_DllReport_00000668(...);
extern "C" int sub_DllReport_00000670(...);
extern "C" int sub_DllReport_00000678(...);
extern "C" int sub_DllReport_00000680(...);
extern "C" int sub_DllReport_00000688(...);
extern "C" void sub_DllReport_00001A64(...);
extern "C" u8 data_DllReport_00004034[];
extern "C" u8 data_DllReport_00004040[];

extern "C" void sub_DllReport_00002558(Unk_sub_DllReport_00002558_Arg0 *arg0, Unk_sub_DllReport_00002558_Arg1 *arg1,
                                       Unk_sub_DllReport_00002558_Arg2 *arg2, void *arg3, void *arg4, void *arg5,
                                       s32 arg6, s32 arg7)
{
    void *arg4_c = arg4;
    void *text;
    void *mem;
    Unk_sub_DllReport_00002558_Obj0 *obj;
    int value;

    sub_DllReport_000005B8(arg0->m_5c);
    sub_DllReport_000005C0(arg0->m_5c, 0);
    text = sub_DllReport_000005C8(arg0->m_5c);
    mem = sub_DllReport_00000270(sizeof(Unk_sub_DllReport_00002558_Obj0), arg1->m_4, 1);
    obj = mem ? sub_DllReport_000005D0(mem, arg1->m_4, 1) : 0;
    sub_DllReport_000005D8(obj, arg2->m_c);
    sub_DllReport_000005E8(text, 0, sub_DllReport_000005E0(obj));
    if (obj != 0) {
        _ZdlPv(sub_DllReport_000005F0(obj));
    }
    sub_DllReport_00000450(arg0->m_5c, 0, 0x28, 0xe);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x14, 0, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x18, 1, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x1a, 3, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x1e, 4, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x20, 6, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x36, 9, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x10, 10, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x24, 10, 0);
    sub_DllReport_000005F8(arg0->m_5c, 0, 0x32, 10, 0);
    value = sub_DllReport_00000600(arg3);
    sub_DllReport_00000448(arg0->m_5c, 0, value, 1, 0, 1);
    sub_DllReport_00000450(arg0->m_5c, 0, 0x16, 2);
    if (arg7 != 0) {
        if (sub_DllReport_00000608(arg4_c) != 0) {
            value = sub_DllReport_00000610(arg4_c);
        } else {
            void *mem1 = sub_DllReport_00000270(sizeof(Unk_sub_DllReport_00002558_Obj1), arg1->m_4, 1);
            Unk_sub_DllReport_00002558_Obj1 *item = mem1 ? sub_DllReport_00000618(mem1, arg1->m_4) : 0;
            sub_DllReport_00000620(item, arg1->m_4);
            value = sub_DllReport_00000628(arg4_c, item, 1);
            delete item;
        }
        sub_DllReport_00000448(arg0->m_5c, 0, value, 3, 0, 1);
        sub_DllReport_00000450(arg0->m_5c, 0, 0x1c, 5);
    } else {
        sub_DllReport_00000268(arg0->m_5c, 0, 0x1a, 0);
        sub_DllReport_00000268(arg0->m_5c, 0, 0x1c, 0);
        sub_DllReport_00000268(arg0->m_5c, 0, 0x1e, 0);
    }
    value = sub_DllReport_00000630(arg5);
    sub_DllReport_00000448(arg0->m_5c, 0, value, 3, 0, 1);
    sub_DllReport_00000450(arg0->m_5c, 0, 0x22, 7);
    value = sub_DllReport_00000638(arg5);
    sub_DllReport_00000448(arg0->m_5c, 0, value, 2, 2, 1);
    sub_DllReport_00000450(arg0->m_5c, 0, 0x26, 8);
    {
        u64 time;
        sub_DllReport_000004D8(&time);
        sub_DllReport_000004E0(&time);
        int v0 = sub_DllReport_00000640(&time);
        int v1 = sub_DllReport_00000648(&time);
        int v2 = sub_DllReport_00000650(&time);
        int v3 = sub_DllReport_00000658(&time);
        int v4 = sub_DllReport_00000660(&time);
        sub_DllReport_00001A64(arg0, v4, v3, v2, v1, v0, data_DllReport_00004034);
        sub_DllReport_000004F0(&time);
    }
    int a = sub_DllReport_00000668(arg5);
    int b = sub_DllReport_00000670(arg5);
    int c = sub_DllReport_00000678(arg5);
    if (a == 0 && b == 0 && c == 0) {
        sub_DllReport_00000268(arg0->m_5c, 0, 0x3c, 0);
        return;
    }
    int d = sub_DllReport_00000680(arg5);
    int e = sub_DllReport_00000688(arg5);
    sub_DllReport_00001A64(arg0, a, b, c, d, e, data_DllReport_00004040);
}
