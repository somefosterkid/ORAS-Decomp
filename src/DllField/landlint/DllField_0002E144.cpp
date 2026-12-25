//! DllField:0x0002E144 sub_DllField_0002E144
#include "types.h"
#include "DllField/Unk_DllField_this_0002DDE0.h"

#include "DllField/sub_DllField_00000F60.h"
extern "C" void sub_DllField_0002E144(Unk_DllField_this_0002DDE0 *object, Unk_DllField_this_0002DDE0 *object2, Unk_DllField_this_0002DDE0 *object3, Unk_DllField_this_0002DDE0 *object4, f32 in_s0)
{
    Unk_DllField_this_0002DDE0 *object5 = object3;  // needed for the match
    Unk_DllField_this_0002DDE0 *object6 = object4;  // needed for the match
    f32 value;
    f32 value2;
    f32 value3;
    object2->m_4 = object5->m_4 + in_s0 * (object6->m_4 - object5->m_4);
    value3 = object5->m_8;
    f32 value4 = object6->m_8 - value3;
    value = sub_DllField_00000F60(value4);
    f32 fma0 = value * in_s0;
    value2 = sub_DllField_00000F60(value3 + fma0);
    object2->m_8 = value2;
    value3 = object5->m_C;
    f32 value5 = object6->m_C - value3;
    value = sub_DllField_00000F60(value5);
    {  // needed for the match
        f32 fma0 = value * in_s0;
        value2 = sub_DllField_00000F60(value3 + fma0);
    }
    object2->m_C = value2;
    value3 = object5->m_10;
    f32 value6 = object6->m_10 - value3;
    value = sub_DllField_00000F60(value6);
    {  // needed for the match
        f32 fma0 = value * in_s0;
        value2 = sub_DllField_00000F60(value3 + fma0);
    }
    object2->m_10 = value2;
    object2->m_14 = object5->m_14 + in_s0 * (object6->m_14 - object5->m_14);
    object2->m_18 = object5->m_18 + in_s0 * (object6->m_18 - object5->m_18);
    object2->m_1C = object5->m_1C + in_s0 * (object6->m_1C - object5->m_1C);
    object2->m_20 = object5->m_20 + in_s0 * (object6->m_20 - object5->m_20);
    object2->m_24 = object5->m_24 + in_s0 * (object6->m_24 - object5->m_24);
    return;
}

