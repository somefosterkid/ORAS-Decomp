//! DllKawaigariArrange:0x00003940 sub_DllKawaigariArrange_00003940
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllKawaigariArrange_struct_00000648_34_C_4;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllKawaigariArrange_00000180(Unk_DllKawaigariArrange_struct_00000648_34_C_4 *, int, int, int, int);
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000188.h"
extern "C" s32 sub_DllKawaigariArrange_00000190(void* p, u32 a, u32 b);
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002B8.h"
extern "C" s32 sub_DllKawaigariArrange_00004D9C(u8 *);
extern "C" s32 sub_DllKawaigariArrange_000051A8(u8 *);






extern "C" s32 sub_DllKawaigariArrange_00003940(Unk_DllKawaigariArrange_struct_00000648 *arg0) {
    s32 temp_r0;
    Unk_DllKawaigariArrange_struct_00000648_34 *temp_r4;

    temp_r0 = arg0->m_28;
    temp_r4 = arg0->m_34;
    switch (temp_r0) {
    case 0: {
    sub_DllKawaigariArrange_000051A8((u8 *)arg0);
    Unk_DllKawaigariArrange_struct_00000648_34_C *ptr6 = temp_r4->m_c;
    {
        int id = 3;
        sub_DllKawaigariArrange_00000180(ptr6->m_4, 0, id, 1, 1);
    }
    Unk_DllKawaigariArrange_struct_00000648_34_C *ptr5 = temp_r4->m_c;
    {
        int id = 0x14;
        sub_DllKawaigariArrange_00000180(ptr5->m_4, 0, id, 1, 1);
    }
    Unk_DllKawaigariArrange_struct_00000648_34_10 *ptr4 = temp_r4->m_10;
    {
        int id = 3;
        sub_DllKawaigariArrange_00000190(ptr4->m_18, id, 1);
    }
    Unk_DllKawaigariArrange_struct_00000648_34_10 *ptr3 = temp_r4->m_10;
    {
        int id = 4;
        sub_DllKawaigariArrange_00000190(ptr3->m_18, id, 1);
    }
    arg0->m_28 = (s32) ((arg0->m_28 + 1));
    break;
    }
    case 1:
    if (!(sub_DllKawaigariArrange_000002B8(temp_r4->m_c->m_4, 0, 3) == 0)) {
      Unk_DllKawaigariArrange_struct_00000648_34_C *ptr2 = temp_r4->m_c;
      if (sub_DllKawaigariArrange_000002B8(ptr2->m_4, 0, 0x14) == 0) break;
      Unk_DllKawaigariArrange_struct_00000648_34_C *ptr1 = temp_r4->m_c;
      sub_DllKawaigariArrange_00000188(ptr1->m_4, 0, 3, 0);
      Unk_DllKawaigariArrange_struct_00000648_34_C *ptr0 = temp_r4->m_c;
      sub_DllKawaigariArrange_00000188(ptr0->m_4, 0, 0x14, 0);
      sub_DllKawaigariArrange_00004D9C((u8 *)arg0);
      arg0->m_28 = 0;
      return 3;
    }
    break;
    }
    return 6;
}
