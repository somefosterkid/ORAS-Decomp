//! 0x0048BCB4 sub_main_0048BCB4
#include "types.h"
#include "main/sub_main_0048B400.h"
#include "main/Unk_main_struct_0048B320.h"
#include "main/Unk_main_struct_0048B4D8.h"
#include "main/Unk_main_struct_0048BCB4_A3.h"

extern "C" s32 sub_main_0048B4D8(Unk_main_struct_0048B4D8 *, int, int);
extern "C" s32 sub_main_0048B674(Unk_main_struct_0048B4D8 *, f32, f32);
extern "C" s32 sub_main_0048B77C(Unk_main_struct_0048B4D8 *, Unk_main_struct_0048B320 *, Unk_main_struct_0048BCB4_A3 *);
extern "C" s32 sub_main_0048BEE8(Unk_main_struct_0048B4D8 *, s32, Unk_main_struct_0048BCB4_A3 *);
extern "C" void sub_main_0048C264(Unk_main_struct_0048B4D8 *, f32);

//! 0x0048BCB4 sub_main_0048BCB4
extern "C" void sub_main_0048BCB4(Unk_main_struct_0048B4D8 *object, s32 value, Unk_main_struct_0048B320 *object2, Unk_main_struct_0048BCB4_A3 *object3, f32 arg_s0) {
  Unk_main_struct_0048B320 *object4 = object2;  // needed for the match
  Unk_main_struct_0048BCB4_A3 *object5 = object3;  // needed for the match
  f32 arg_s02 = arg_s0;  // needed for the match
    f32 arg_s0_s = arg_s02;  // needed for the match
    f32 value2;
    Unk_main_struct_0048B4D8 *object6 ;
    object6 = object;
    f32 value3;
    f32 value4;
    s32 value5;
    f32 value6;
    s32 value7;
    if (!(object6->m_4 != 0)) {
        sub_main_0048B400(object6, object4, object5);
    } else {
        if (object6->m_128 != 0) {
            value2 = object6->m_120;
            if (value2 == 0.0f) {
                object6->m_128 = 0;
                object6->m_120 = 0.0f;
                object6->m_124 = 0.0f;
                sub_main_0048C264(object6, 1.0f);
                Unk_main_struct_0048B4D8 *self128 = object;  // needed for the match
                value7 = (object6->m_98 == 0) ? 1 : 0;
                self128->m_98 = value7;
                sub_main_0048B4D8(self128, 9, 1);
            } else {
                value3 = object6->m_124;
                value4 = value3 + arg_s02;
                object6->m_124 = value4;
                if (!(value2 > value4)) {
                    object6->m_120 = 0.0f;
                }
                sub_main_0048C264(object6, value3 / value2);
            }
        }
        sub_main_0048BEE8(object6, value, object5);
        if (!(object6->m_11c == 0)) {
            value5 = 0;
            if (object6->m_114 == 0.0f) {
                value5 = 1;
            }
            if ((object6->m_118 >= object6->m_114) || (value5 != 0)) {
                value6 = 1.0f;
                object6->m_11c = 0U;
            } else {
                value6 = object6->m_118 / object6->m_114;
                object6->m_118 = (f32) (object6->m_118 + arg_s02);
            }
        } else {
            value6 = 1.0f;
        }
        sub_main_0048B674(object6, value6, arg_s0_s);
        sub_main_0048B77C(object6, object4, object5);
        return;
    }
}
