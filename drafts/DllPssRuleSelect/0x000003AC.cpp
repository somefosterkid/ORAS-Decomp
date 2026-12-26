//! DllPssRuleSelect:0x000003AC sub_DllPssRuleSelect_000003AC
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelect_000003AC.h"

extern "C" void sub_DllPssRuleSelect_00000188(void *text, void *a, s32 b);
extern "C" u32 sub_DllPssRuleSelect_00000190(void *table, void *key);
extern "C" void *sub_DllPssRuleSelect_00000198(void *table, void *key);
extern "C" u32 sub_DllPssRuleSelect_000001A0(void *text, void *str, u32 a, u32 b);
extern "C" void *sub_DllPssRuleSelect_000001A8(void *str);
extern "C" void sub_DllPssRuleSelect_000001B0(void *p);
extern "C" void sub_DllPssRuleSelect_000001B8(void *o, u32 n);
extern "C" void sub_DllPssRuleSelect_000001C0(void *o, void *str, s32 a, s32 flag);
extern "C" int sub_DllPssRuleSelect_000001C8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllPssRuleSelect_000001D0(void *o, void *str, s32 a, s32 b, s32 kind, s32 flag);


static __forceinline void Put(Unk_DllPssRuleSelect_000003AC_View *view, void *str, s32 kind)
{
    sub_DllPssRuleSelect_000001D0(view->m_80, str, view->m_7c->m_4, view->m_7c->m_8, kind, view->m_291);
}
static __forceinline s32 Open(Unk_DllPssRuleSelect_000003AC_View *view, void *str)
{
    s32 kept = 0x15d;
    sub_DllPssRuleSelect_000001B8(view->m_80, 0x68);
    void * str_in = str;
    sub_DllPssRuleSelect_000001C0(view->m_80, str_in, view->m_7c->m_4, view->m_291);
    sub_DllPssRuleSelect_000001C8(view, 1, 0x10, kept);
    sub_DllPssRuleSelect_000001C8(view, 1, 0x38, 0x15d);
    view->m_28f = 1;
}
extern "C" s32 sub_DllPssRuleSelect_000003AC(Unk_DllPssRuleSelect_000003AC_Self *self) {
    void *str;
    Unk_DllPssRuleSelect_000003AC_Self *self_in = self;
    s32 kept = 0;
    Unk_DllPssRuleSelect_000003AC_Text text(self_in->m_c);
    sub_DllPssRuleSelect_00000188(&text, self_in->m_28, self_in->m_20->m_24);
    void *table = self_in->m_20->m_14;
    u32 found = sub_DllPssRuleSelect_00000190(table, self_in->m_c);
    if (found != 0) {
        str = sub_DllPssRuleSelect_00000198(table, self_in->m_c);
        u32 result = sub_DllPssRuleSelect_000001A0(&text, str, 0, 0);
        if (str) {
            sub_DllPssRuleSelect_000001B0(sub_DllPssRuleSelect_000001A8(str));
        }
        if ((result & ~0x200) == 0) {
            return 1;
        }
    }
    if ((sub_DllPssRuleSelect_000001A0(&text, self_in->m_20->m_18, 0, 0) & ~0x200) == 0) {
        return 1;
    }
    if (found != 0) {
        str = sub_DllPssRuleSelect_00000198(table, self_in->m_c);
        Open(self_in->m_4, str);
        Put(self_in->m_4, self_in->m_20->m_18, kept);
        void *str_in = str;
        Put(self_in->m_4, str_in, 1);
        if (str) {
            sub_DllPssRuleSelect_000001B0(sub_DllPssRuleSelect_000001A8(str));
        }
    } else {
        Open(self_in->m_4, self_in->m_20->m_18);
        Put(self_in->m_4, self_in->m_20->m_18, 0);
    }
    return 0;
}
