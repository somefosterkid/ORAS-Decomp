#include "Unk_main_RankBits.h"

//! 0x004666E8 Unk_main_RankBits::SwapRanks
void Unk_main_RankBits::SwapRanks(u32 a, u32 b) {
    if (m_used0) {
        if (a == m_rank0) {
            m_rank0 = b;
        } else if (b == m_rank0) {
            m_rank0 = a;
        }
    }
    if (m_used1) {
        if (a == m_rank1) {
            m_rank1 = b;
        } else if (b == m_rank1) {
            m_rank1 = a;
        }
    }
    if (m_used2) {
        if (a == m_rank2) {
            m_rank2 = b;
        } else if (b == m_rank2) {
            m_rank2 = a;
        }
    }
    if (m_used3) {
        if (a == m_rank3) {
            m_rank3 = b;
        } else if (b == m_rank3) {
            m_rank3 = a;
        }
    }
    if (m_used4) {
        if (a == m_rank4) {
            m_rank4 = b;
        } else if (b == m_rank4) {
            m_rank4 = a;
        }
    }
    if (m_used5) {
        if (a == m_rank5) {
            m_rank5 = b;
        } else if (b == m_rank5) {
            m_rank5 = a;
        }
    }
}
