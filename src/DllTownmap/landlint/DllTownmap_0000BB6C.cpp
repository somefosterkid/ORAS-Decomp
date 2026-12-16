//! DllTownmap:0x0000BB6C sub_DllTownmap_0000BB6C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F5CC.h"

typedef Unk_DllTownmap_vtable_0000F5CC ZukanView;
extern "C" s32 sub_DllTownmap_00000198(void *p, u32 a);
extern "C" s32 sub_DllTownmap_00000278(void *p, u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000378(void *p, u32 a);
extern "C" s32 sub_DllTownmap_000004A0(void *p);
extern "C" s32 sub_DllTownmap_000004C0(ZukanView *p);
extern "C" ZukanView *sub_DllTownmap_00000780(ZukanView *p);
extern "C" s32 sub_DllTownmap_00000788(ZukanView *p, u32 a);
extern "C" s32 sub_DllTownmap_000007D0(void *p, u32 a, u32 b);
extern "C" s32 sub_DllTownmap_000007F0(void *p);
extern "C" s32 sub_DllTownmap_00000820(ZukanView *p);
extern "C" s32 sub_DllTownmap_00000990(void *p);
extern "C" s32 sub_DllTownmap_00000998(s32 a, s32 b, u32 c);

extern "C" void sub_DllTownmap_0000BB6C(ZukanView *arg0) {
    if (arg0->m_7c != 0) {
        if (sub_DllTownmap_000004A0(arg0->m_88) == 0) {
            if (sub_DllTownmap_00000820(sub_DllTownmap_00000780(arg0)) == 0) {
                sub_DllTownmap_00000198(arg0->m_88, 1);
            }
        }
        sub_DllTownmap_00000990(arg0->m_a4);
        sub_DllTownmap_000004C0(arg0);
        if (sub_DllTownmap_000007D0(arg0->m_5c, 0, 0xC3) != 0) {
            s32 id = sub_DllTownmap_000007F0(arg0->m_5c);
            if (sub_DllTownmap_00000998(id, sub_DllTownmap_00000378(arg0->m_5c, 0), 0) != 0) {
                sub_DllTownmap_00000278(arg0->m_5c, 0, 0xC3, 0);
                sub_DllTownmap_00000788(sub_DllTownmap_00000780(arg0), 1);
            }
        }
    }
}
