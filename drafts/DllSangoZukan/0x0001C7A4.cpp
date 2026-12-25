//@flags: fpreg
#include "DllSangoZukan/ZukanPane.h"

void sub_003654DC(void* obj, void* h, u32 id, u32 v);
void sub_00365720(void* obj, void* h, u32 id, u32 v, u32 w);
void sub_00365B64(void* obj, void* h, u32 a, void* b, u32 c, u32 d);
void sub_0012DB70(void* ctl, u32 idx, s32 v, u32 a, u32 b, u32 c);

static void G6H_1C7A4_712(ZukanPaneInfo* info, ZukanPaneScreen* self, u32 id) { sub_00365720(info->m_ctrl->m_target, self->m_handle, 0xB2, id, 0x71); }
//! DllSangoZukan:0x0001C7A4 f_DllSangoZukan_0001C7A4
void f_DllSangoZukan_0001C7A4(ZukanPaneScreen* self) {
    sub_003654DC(self->m_info->m_ctrl->m_target, self->m_handle, 7, 0);
    sub_003654DC(self->m_info->m_ctrl->m_target, self->m_handle, 0xD, 0);
    sub_003654DC(self->m_info->m_ctrl->m_target, self->m_handle, 0x62, 0);
    sub_003654DC(self->m_info->m_ctrl->m_target, self->m_handle, 0x64, 0);
    sub_003654DC(self->m_info->m_ctrl->m_target, self->m_handle, 0xB2, 1);
    sub_003654DC(self->m_info->m_ctrl->m_target, self->m_handle, 0xB4, 1);
    ZukanPaneInfo* info = self->m_info;
    ZukanPaneBank* bank = info->m_bank;
    ZukanPaneBank * tmp = bank;
    ZukanPaneBank * tmp2 = tmp;
    u32 id = tmp2->m_ids[tmp2->m_sel];
    G6H_1C7A4_712(info, self, id);
    void* rows = self->m_info->m_bank->m_rows;
    sub_0012DB70(rows, 0, self->m_2F0, 3, 1, 1);
    sub_0012DB70(rows, 1, self->m_2EE, 3, 1, 1);
    info = self->m_info;
    bank = info->m_bank;
    ZukanPaneBank * tmp3 = bank;
    id = tmp3->m_ids[tmp3->m_sel];
    sub_00365B64(info->m_ctrl->m_target, self->m_handle, id, rows, 0xB4, 0x72);
}
