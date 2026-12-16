//@flags: fpreg
#include "main/CmdRun.h"

//! 0x00376424 sub_00376424
void sub_00376424(CmdHost *host, s32 unused, CmdBlock *blk) {
    s32 idx = blk->m_handler->m_index;
    sub_002F3ED0(host);
    data_006173F0.m_a = 0;
    data_006173F0.m_b = 0;
    sub_002F442C(host, blk->m_source->m_id, blk->m_source->m_data);
    CmdItem *it = host->m_items[idx];
    host->m_index = idx;
    if (host->m_cur != it) {
        host->m_cur = it;
        if (it->m_weight == 0.0f) {
            data_0062B0C4 = 0;
        } else {
            data_0062B0C4 = sub_0017480C(-it->m_weight);
        }
    }
    blk->m_handler->m_call(host, blk->m_handler->m_arg);
    sub_002F4348(host, blk->m_next, 0);
    if (blk->m_result != 0) {
        *blk->m_result = data_0061E0BC;
    }
    blk->m_done = 1;
}
