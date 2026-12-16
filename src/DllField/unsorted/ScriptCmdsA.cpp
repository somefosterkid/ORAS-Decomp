#include "types.h"
#include "proto/sub_0014EA9C.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_Sub14E380.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern u32 f_DllField_00082510(void* vm, u32 bits);
extern void* f_DllField_0008C078(void* obj);
extern u32 f_DllField_0007F510(void* vm, f32 x, f32 y, f32 z, s16 id);
extern u32 sub_003F2318(u32 a, u32 b);
extern u32 sub_003F2E08(u32 a, u32 b);
extern u32 sub_003F2E24(u32 a, u32 b);
extern u32 sub_003F63EC(void* p);
extern u32 sub_003F5B1C(void* p);

#include "proto/sub_0014E380.h"
extern u32 sub_004A6EE4(void* p, u32 v);

//! DllField:0x0004D5E0 f_DllField_0004D5E0
u32 f_DllField_0004D5E0(void* vm, const FieldScriptArgs* a) {
    u32 x = a->m_word[1];
    u32 y = a->m_word[2];
    u32 lo = x & 0xFF;
    u32 hi = y & 0xFF;
    return sub_003F2318(lo, hi);
}

//! DllField:0x0003B1E0 f_DllField_0003B1E0
u32 f_DllField_0003B1E0(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 1); return 1; }
//! DllField:0x0003B1FC f_DllField_0003B1FC
u32 f_DllField_0003B1FC(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 2); return 1; }
//! DllField:0x0003B218 f_DllField_0003B218
u32 f_DllField_0003B218(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 4); return 1; }
//! DllField:0x0003B234 f_DllField_0003B234
u32 f_DllField_0003B234(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 8); return 1; }
//! DllField:0x000403E8 f_DllField_000403E8
u32 f_DllField_000403E8(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 0xF); return 1; }
//! DllField:0x00040404 f_DllField_00040404
u32 f_DllField_00040404(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 0x10); return 1; }
//! DllField:0x00040420 f_DllField_00040420
u32 f_DllField_00040420(void* vm, const FieldScriptArgs* a) { f_DllField_00082510(vm, 0x20); return 1; }

//! DllField:0x0002ECA4 f_DllField_0002ECA4
u32 f_DllField_0002ECA4(void* vm, const FieldScriptArgs* a) { return sub_003F63EC(f_DllField_0008C078(a->m_ctx)); }
//! DllField:0x0002ECB8 f_DllField_0002ECB8
u32 f_DllField_0002ECB8(void* vm, const FieldScriptArgs* a) { return sub_003F5B1C(f_DllField_0008C078(a->m_ctx)); }

//! DllField:0x00051750 f_DllField_00051750
u32 f_DllField_00051750(void* vm, const FieldScriptArgs* a) {
    return f_DllField_0007F510(vm, a->m_float[1], a->m_float[2], a->m_float[3], (s16)a->m_word[4]);
}

//! DllField:0x0004F798 f_DllField_0004F798
u32 f_DllField_0004F798(void* vm, const FieldScriptArgs* a) {
    u32 x = a->m_word[1];
    u32 y = a->m_word[2];
    u32 h = (u16)y;
    return sub_003F2E08(x & 0xFF, y) * h;
}
//! DllField:0x0004F7B4 f_DllField_0004F7B4
u32 f_DllField_0004F7B4(void* vm, const FieldScriptArgs* a) {
    u32 x = a->m_word[1];
    u32 y = a->m_word[2];
    u32 h = (u16)y;
    return sub_003F2E24(x & 0xFF, y) * h;
}

//! DllField:0x0005225C f_DllField_0005225C
u32 f_DllField_0005225C(void* vm, const FieldScriptArgs* a) { sub_0014EA9C(0, 0, 0); return 0; }

//! DllField:0x00053FF4 f_DllField_00053FF4
u32 f_DllField_00053FF4(void* vm, const FieldScriptArgs* a) {
    u32 v = a->m_word[1];
    return sub_004A6EE4(static_cast<Unk_Sub14E380*>(sub_0014E380())->m_1c, v);
}
