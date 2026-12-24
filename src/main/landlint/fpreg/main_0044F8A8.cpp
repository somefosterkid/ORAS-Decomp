//@flags: fpreg
//! 0x0044F8A8 sub_main_0044F8A8
#include "types.h"
#include "main/Unk_main_0044F8A8.h"
#include "main/sub_main_00117564.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_003A5080(Unk_sub_main_003A5168_Arg0 *, u32, f32);
extern "C" void sub_main_003A5168(Unk_sub_main_003A5168_Arg0 *, u32, f32);
extern "C" void sub_main_003A55C4(Unk_sub_main_003A5168_Arg0 *, u32, f32);
extern "C" void sub_main_003A55E8(Unk_sub_main_003A5168_Arg0 *, u32, f32);
extern "C" void sub_main_003A560C(Unk_sub_main_003A5168_Arg0 *, u32, s32, f32);
extern "C" void sub_main_0044C5DC(u32, s32, u16, s32, s32);
extern "C" s32 sub_main_0044E454(u32, s32, s32);

extern Unk_main_0044F8A8_Root data_005F4F88;

static __forceinline u8 SlotId(u32 i) {
    if (data_005F4F88.m_1 == 0) {
        return 4;
    }
    if (i >= 0xB) {
        sub_00126174(0, 0, 0);
        i = 0;
    }
    return (u8)(i + 4);
}

static __forceinline s32 Find(Unk_main_0044F8A8_Players *p, u32 id) {
    if (id - 4 <= 0xA) {
        return sub_main_00117564(p->m_4, id);
    }
    return -1;
}

static __forceinline u8 FindFree() {
    for (u8 i = 0; i < 0xB; i++) {
        u32 id = SlotId(i);
        if (Find(data_005F4F88.m_10, id) == -1) {
            return i;
        }
    }
    return 0;
}

static __forceinline void Set560C(Unk_main_0044F8A8_Players *p, u32 id, s32 n, f32 v) {
    if (id - 4 <= 0xA) {
        sub_main_003A560C(p->m_4, id, n, v);
    }
}

static __forceinline void Set55E8(Unk_main_0044F8A8_Players *p, u32 id, f32 v) {
    if (id - 4 <= 0xA) {
        sub_main_003A55E8(p->m_4, id, v);
    }
}

static __forceinline void Set55C4(Unk_main_0044F8A8_Players *p, u32 id, f32 v) {
    if (id - 4 <= 0xA) {
        sub_main_003A55C4(p->m_4, id, v);
    }
}

static __forceinline void Set5168(Unk_main_0044F8A8_Players *p, u32 id, f32 v) {
    if (id - 4 <= 0xA) {
        sub_main_003A5168(p->m_4, id, v);
    }
}

static __forceinline void Set5080(Unk_main_0044F8A8_Players *p, u32 id, f32 v) {
    if (id - 4 <= 0xA) {
        sub_main_003A5080(p->m_4, id, v);
    }
}

static __forceinline void All560C(s32 a, s32 b, s32 n, f32 v) {
    if (data_005F4F88.m_1 != 0) {
        for (u8 i = 0; i < 0xB; i++) {
            if (sub_main_0044E454(i, a, b) != 0) {
                u32 id = SlotId(i);
                Set560C(data_005F4F88.m_10, id, n, v);
            }
        }
    }
}

static __forceinline void All55E8(s32 a, s32 b, f32 v) {
    if (data_005F4F88.m_1 != 0) {
        for (u8 i = 0; i < 0xB; i++) {
            if (sub_main_0044E454(i, a, b) != 0) {
                u32 id = SlotId(i);
                Set55E8(data_005F4F88.m_10, id, v);
            }
        }
    }
}

static __forceinline void All55C4(s32 a, s32 b, f32 v) {
    if (data_005F4F88.m_1 != 0) {
        for (u8 i = 0; i < 0xB; i++) {
            if (sub_main_0044E454(i, a, b) != 0) {
                u32 id = SlotId(i);
                Set55C4(data_005F4F88.m_10, id, v);
            }
        }
    }
}

static __forceinline void All5168(s32 a, s32 b, f32 v) {
    if (data_005F4F88.m_1 != 0) {
        for (u8 i = 0; i < 0xB; i++) {
            if (sub_main_0044E454(i, a, b) != 0) {
                u32 id = SlotId(i);
                Set5168(data_005F4F88.m_10, id, v);
            }
        }
    }
}

static __forceinline void All5080(s32 a, s32 b, f32 v) {
    if (data_005F4F88.m_1 != 0) {
        for (u8 i = 0; i < 0xB; i++) {
            if (sub_main_0044E454(i, a, b) != 0) {
                u32 id = SlotId(i);
                Set5080(data_005F4F88.m_10, id, v);
            }
        }
    }
}

extern "C" void sub_main_0044F8A8(s32 arg0, Unk_main_0044F8A8_Params *params, s32 arg2, s32 arg3) {
    if (data_005F4F88.m_1 != 0) {
        u16 kind = params->m_0;
        sub_main_0044C5DC(FindFree(), arg0, kind, arg2, arg3);
        if (params->m_2 & 1) {
            All560C(arg0, arg2, params->m_18, params->m_4);
        }
        if (params->m_2 & 2) {
            All55E8(arg0, arg2, params->m_8);
        }
        if (params->m_2 & 4) {
            All55C4(arg0, arg2, params->m_C);
        }
        if (params->m_2 & 8) {
            All5168(arg0, arg2, params->m_10);
        }
        if (params->m_2 & 0x10) {
            All5080(arg0, arg2, params->m_14);
        }
    }
}
