//@flags: fpreg
//! 0x00306400 sub_main_00306400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// An object with a virtual release in slot 3 (vtable offset 0xc).
struct Releasable {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Release();
};

// Handle at owner+0x60: released object, two counters and a 30-bit value with a 2-bit flag.
struct Handle {
    Releasable *m_obj;
    u32 m_begin;
    u32 m_end;
    u32 m_value : 30;
    u32 m_flag : 2;
};

struct Owner {
    u8 m_pad[0x58];
    u8 m_flag58;
    u8 m_flag59;
    u8 m_pad5A[6];
    Handle m_handle;
};

extern "C" bool sub_main_00540D28(Handle *, int);

// Move the temporary into dst (swapping through a copy), as the game does.
static inline void SwapIn(Handle *dst, Handle *const &tmp)
{
    if (dst != tmp) {
        Handle t = *tmp;
        *tmp = *dst;
        *dst = t;
    }
}

// Destructor-like tail of the temporary.
static inline void Finish(Handle *t)
{
    int iVar2;
    uint uVar4;
    if ((t->m_end > t->m_begin)) {
        uVar4 = ((t->m_end - t->m_begin) & 0x7f) >> 6;
    } else {
        uVar4 = 0;
    }
    iVar2 = uVar4 + 1;
    if (iVar2 < ((int)(t->m_end - t->m_begin) >> 6) + 1) {
        for (;;) {
            iVar2 = iVar2 + 2;
            if (!(iVar2 < ((int)(t->m_end - t->m_begin) >> 6) + 1)) {
                break;
            }
        }
    }
    t->m_end = t->m_begin;
    if (t->m_obj != 0 && t->m_begin != 0) {
        t->m_obj->Release();
    }
}

static __forceinline void Step1(Owner * &param_1, uint param_2, const uint &param_3, u32 param_2_t, Handle &tmp) {
    uint v;
    v = param_3 >> 6;
    tmp.m_obj = 0;
    tmp.m_begin = param_2;
    tmp.m_end = param_2_t;
    tmp.m_value = v;
    SwapIn(&param_1->m_handle, &tmp);
    Finish(&tmp);
    sub_main_00540D28(&param_1->m_handle, v);
    param_1->m_flag58 = 1;
}
extern "C" void sub_main_00306400(Owner *param_1, uint param_2, uint param_3) {
    u32 param_2_t = (u32)param_2;
    uint v;
    Handle tmp;
    switch (param_2) {
    case 0:
        tmp.m_obj = 0;
        tmp.m_begin = 0;
        tmp.m_end = 0;
        tmp.m_value = 0;
        tmp.m_flag = 0;
        SwapIn(&param_1->m_handle, &tmp);
        Finish(&tmp);
        return;
    default:
        uint arg1_1 = param_2;
        uint arg1_2 = param_3;
        Step1(param_1, arg1_1, arg1_2, param_2_t, tmp);
    }
    param_1->m_flag59 = 1;
}
