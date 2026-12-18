#ifndef STATUSCBHOLDER_H
#define STATUSCBHOLDER_H
#include "types.h"

struct StatusCbChild {
    u8 m_pad0[0x18];
    void *m_res18;
    void *m_res1C;
    u8 m_pad20[0x78];
    void *m_res98;
};

// Holds a member-function callback (+0x2C/+0x30) that is reset to a default once it returns true.
struct StatusCbHolder {
    typedef bool (StatusCbHolder::*Callback)();
    u8 m_pad0[0x1C];
    StatusCbChild *m_child;
    u8 m_pad20[8];
    void *m_gate;
    Callback m_callback;
};

extern const StatusCbHolder::Callback data_DllStatus_000100A8;
extern const StatusCbHolder::Callback data_DllStatus_00010058;
extern "C" void sub_DllStatus_000007D8(void *p);
extern "C" bool sub_DllStatus_000007E8(void);
extern "C" void sub_DllStatus_000007F0(void *p);
extern "C" void sub_DllStatus_00000200(StatusCbChild *c, u32 flag);
extern "C" void sub_DllStatus_000002B8(void);
extern "C" void sub_DllStatus_000002C0(void *p);
extern "C" void sub_DllStatus_000078A0(StatusCbHolder *self);
extern "C" void sub_DllStatus_0000795C(StatusCbHolder *self);
#endif
