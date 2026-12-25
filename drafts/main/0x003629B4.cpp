//@flags: fpreg
//! 0x003629B4 sub_main_003629B4
#include "types.h"
#include "Vec2f.h"
#include "proto/sub_0014EA9C.h"
extern "C" void sub_00126174(int, int, int);
extern "C" __softfp void sub_main_0012DB70(void*, s32, s64, Vec2f);
extern "C" void sub_00139A34(void* obj, s32 msg, void* str);
extern "C" void sub_0013D2D8(void* set, void* dst, void* src);
extern "C" void* sub_004C8CE0(void*, s32);
extern "C" void sub_004195F4(void*, void*, s32);
#define F(p,T,o) (*(T*)((u8*)(p)+(o)))
static __forceinline void* GetA(void* p) { if (F(p,void*,0) == 0) sub_00126174(0,0,0); return F(p,void*,0); }
static __forceinline void* GetB(void* p) { if (F(p,void*,4) == 0) sub_00126174(0,0,0); return F(p,void*,4); }
extern "C" __softfp void sub_main_003629B4(u8* self, s32 arg1, s32 arg2, s32 arg3, s64 value, s32 arg6, Vec2f pos) {
    s64 v = value;
    sub_main_0012DB70(F(self,void*,0x30), arg6, v, pos);
    s32 msg = arg3;
    s32 arg8_1 = msg;
    void* str = GetA(F(self,void*,4));
    void* dst = GetB(F(self,void*,4));
    sub_00139A34(F(self,void*,0x28), arg8_1, str);
    sub_0013D2D8(F(self,void*,0x30), dst, str);
    s32 arg5_1 = arg2;
    void* pane = sub_004C8CE0(F(F(self,u8*,0x1C) + arg1 * 8, void*, 0), arg5_1);
    if (pane != 0) {
        sub_004195F4(pane, dst, -1);
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
