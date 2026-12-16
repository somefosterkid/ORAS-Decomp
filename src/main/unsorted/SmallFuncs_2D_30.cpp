#include "types.h"
#include "proto/sub_main_001D05B8.h"

extern s32 sub_002DEBE4(u32* out, void* handle);
extern s32 sub_002DEF9C(s8* out, void* handle);
extern s32 sub_002DE774(u32* out, void* handle, u32 arg);
extern s32 sub_002DE7C8(s16* out, void* handle, u32 arg);
#include "proto/sub_00146078.h"

//! 0x002DE320 sub_002DE320
u32 sub_002DE320(void* handle) {
    u32 value;
    bool failed = sub_002DEBE4(&value, handle) < 0;
    if (failed) sub_00146078();
    return value;
}

//! 0x002DF0D8 sub_002DF0D8
s8 sub_002DF0D8(void* handle) {
    s8 value;
    bool failed = sub_002DEF9C(&value, handle) < 0;
    if (failed) sub_00146078();
    return value;
}

//! 0x002DDC48 sub_002DDC48
u32 sub_002DDC48(void* handle, u32 arg) {
    u32 value;
    bool failed = sub_002DE774(&value, handle, arg) < 0;
    if (failed) sub_00146078();
    return value;
}

//! 0x002DDC6C sub_002DDC6C
s16 sub_002DDC6C(void* handle, u32 arg) {
    s16 value;
    bool failed = sub_002DE7C8(&value, handle, arg) < 0;
    if (failed) sub_00146078();
    return value;
}

extern struct Unk_Services { u32 m_0; u32 m_4; u32 m_8; u32 m_c; } data_00616EDC;
extern void sub_001CF064();
extern void sub_001D012C();
extern void sub_002C38C4();

//! 0x002DFCB8 sub_002DFCB8
void sub_002DFCB8() {
    if (data_00616EDC.m_c) sub_main_001D05B8();
    if (data_00616EDC.m_8) sub_001CF064();
    if (data_00616EDC.m_4) sub_001D012C();
    sub_002C38C4();
}
