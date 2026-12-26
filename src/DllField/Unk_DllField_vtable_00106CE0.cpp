//! DllField:0x000E8E98 _ZThn116_N28Unk_DllField_vtable_00106CE03vf3Ei
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "Unk_Rec20_DllField_00092888.h"
#include "DllField/sub_DllField_00092888.h"
#include "DllField/sub_DllField_00092C34.h"
#include "DllField/sub_DllField_00000370.h"

//! DllField:0x000E8E98 _ZThn116_N28Unk_DllField_vtable_00106CE03vf3Ei
bool Unk_DllField_vtable_00106CE0::vf3(s32 value)
{
    u32 value2;
    s32 value3;
    u32 index;
    Unk_DllField_Zone7 *zone;
    bool flag;
    Unk_Rec20_DllField_00092888 rec;
    index = 0;
    do {
        flag = m_78 != '\0';
        value2 = 0;
        if (flag) {
            value2 = (u32)m_79;
        }
        if (!flag || value2 == index) {
            zone = m_zones[index];
            value3 = sub_DllField_00092888(zone, value, &rec);
            if ((value3 != 0) && (sub_DllField_00092C34(zone, 0), m_94 != 0)) {
                if (m_78 == '\0') {
                    Unk_WazaOmoidashiList *list = m_zones[index]->m_20;
                    if (list != 0) {
                        sub_DllField_00000370(list, 1);
                    }
                }
                m_94->vf2(&rec);
                return false;
            }
        }
        index = index + 1;
        if (3 <= index) {
            return true;
        }
    } while (true);
}
