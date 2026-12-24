#ifndef INCLUDE_DLLHOLOGRAMMAIL_HOLOGRAMVIEWCALLS_H
#define INCLUDE_DLLHOLOGRAMMAIL_HOLOGRAMVIEWCALLS_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_this_000060F0.h"

struct Unk_DllHologramMail_Layout;

struct Unk_DllHologramMail_Vec {
    f32 x;
    f32 y;
    f32 z;
};

// what m_24 of a page points to
class Unk_DllHologramMail_PageModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual const Unk_DllHologramMail_Vec *Position();
    u8 unk_4[0x2C];
    u8 m_30;
};

struct Unk_DllHologramMail_PageNode {
    u8 unk_0[0x15C];
    Unk_DllHologramMail_Vec m_15C;
};

extern "C" void sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" void sub_DllHologramMail_00000388(int id, int a, int b, int c);
extern "C" Unk_DllHologramMail_PageNode *sub_DllHologramMail_00000390(void *handle);
extern "C" void sub_DllHologramMail_00000398(u32 handle, const Unk_DllHologramMail_Vec *pos);
extern "C" int sub_DllHologramMail_000003B0(Unk_DllHologramMail_Layout *layout);
extern "C" bool sub_DllHologramMail_000003C0(Unk_DllHologramMail_Layout *layout);
extern "C" bool sub_DllHologramMail_000060F0(Unk_DllHologramMail_this_000060F0 *page);
extern "C" void sub_DllHologramMail_00007A34(Unk_DllHologramMail_this_000060F0 *page, s8 dir);
extern "C" void sub_DllHologramMail_00007B18(Unk_DllHologramMail_this_000060F0 *page, int anim);

#endif
