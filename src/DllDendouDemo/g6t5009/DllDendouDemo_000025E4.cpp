//@flags: fpreg
//! DllDendouDemo:0x000025E4 sub_DllDendouDemo_000025E4
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_Panel.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000330.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000468.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000470.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000478.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000480.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000488.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000490.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000498.h"

extern "C" void sub_DllDendouDemo_000025E4(Unk_DllDendouDemo_Panel *self) {
    if (self->m_c != 1) {
        sub_DllDendouDemo_00000468(self->m_4, self->m_0, 0);
        Unk_DllSangoIntro_Node *node = sub_DllDendouDemo_00000330(self->m_8);
        Unk_Rec64Table *table = sub_DllDendouDemo_00000470(self->m_0);
        Unk_Rec64 *first = sub_DllDendouDemo_00000480(table, sub_DllDendouDemo_00000478(self->m_0, 0));
        Unk_Rec64 *second = sub_DllDendouDemo_00000480(table, sub_DllDendouDemo_00000478(self->m_0, 2));
        sub_DllDendouDemo_00000488(node, self->m_0, self->m_18, 1, 1, 0);
        sub_DllDendouDemo_00000490(node, self->m_0, self->m_18, first, second, 0, 0);
        sub_DllDendouDemo_00000498(node, self->m_0, self->m_18, 0);
        sub_DllDendouDemo_00000490(node, self->m_0, self->m_18, first, second, 4, 0);
        sub_DllDendouDemo_00000468(self->m_4, self->m_0, 1);
    }
}
